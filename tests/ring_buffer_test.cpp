#include "../include/spsc_ring_buffer.hpp"
#include <cassert>
#include <iostream>

int main() {
    SpscRingBuffer<int, 4> rb;
    assert(rb.try_push(10));
    assert(rb.try_push(20));
    assert(rb.try_push(30));
    assert(!rb.try_push(40));
    assert(rb.try_pop() == 10);
    assert(rb.try_pop() == 20);
    assert(rb.try_push(40));
    assert(rb.try_pop() == 30);
    assert(rb.try_pop() == 40);
    assert(!rb.try_pop().has_value());
    std::cout << "All C++20 SPSC ring buffer tests passed.\n";
    return 0;
}
