// byte_order.h -- turning the numbers of a loaded record around, for files of the other byte order.
// src: GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include <stdint.h>

namespace byte_order {

template <class T> __forceinline void Swap(T& number) {
    uint8_t* bytes = (uint8_t*)&number;
    for (int i = 0; i < (int)sizeof(T) / 2; ++i) {
        const uint8_t low = bytes[i];
        bytes[i] = bytes[sizeof(T) - 1 - i];
        bytes[sizeof(T) - 1 - i] = low;
    }
}

template <class T, int kCount> __forceinline void SwapAll(T (&numbers)[kCount]) {
    for (T& number : numbers) Swap(number);
}

}  // namespace byte_order
