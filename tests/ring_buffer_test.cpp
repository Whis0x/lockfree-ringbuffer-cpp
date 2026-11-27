#include "../include/spsc_ring_buffer.hpp"
#include <cassert>
#include <iostream>

int main() {
    SpscRingBuffer<int, 4> rb;
    assert(rb.try_push(10));
    assert(rb.try_push(20));
    assert(rb.try_push(30));
    assert(!rb.try_push(40));

    auto v1 = rb.try_pop();
    auto v2 = rb.try_pop();
    assert(v1.has_value() && v1.value() == 10);
    assert(v2.has_value() && v2.value() == 20);

    assert(rb.try_push(40));
    auto v3 = rb.try_pop();
    auto v4 = rb.try_pop();
    assert(v3.has_value() && v3.value() == 30);
    assert(v4.has_value() && v4.value() == 40);
    assert(!rb.try_pop().has_value());

    std::cout << "All C++20 SPSC ring buffer tests passed.\n";
    return 0;
}
