package pipeline

import (
	"sync"
	"testing"
)

func ProcessBatch(inputs []int) int {
	var wg sync.WaitGroup
	ch := make(chan int, len(inputs))
	for _, v := range inputs {
		wg.Add(1)
		go func(x int) {
			defer wg.Done()
			ch <- x * x
		}(v)
	}
	wg.Wait()
	close(ch)
	sum := 0
	for v := range ch {
		sum += v
	}
	return sum
}

func TestProcessBatch(t *testing.T) {
	if got := ProcessBatch([]int{1, 2, 3, 4}); got != 30 {
		t.Fatalf("expected 30, got %d", got)
	}
}
