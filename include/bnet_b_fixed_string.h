// bnet_b_fixed_string.h -- bnet::FixedString as a local variable: starts empty, and gives its heap block back at the end of
// the block. Names: what the code does (src: GUESS (confidence: medium)).
#pragma once
#include "bnet_support.h"

namespace bnet {

template <size_t kRoom> __forceinline void SetEmpty(FixedString<kRoom>* string) {
    string->heap.first = nullptr;
    string->heap.endOfBlock = nullptr;
    string->length = 0;
    string->text[0] = 0;
    string->heap.last = nullptr;
}

template <size_t kRoom> using LocalFixedString = FixedString<kRoom>;

}  // namespace bnet
