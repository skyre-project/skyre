// bnet_b_fixed_string.h -- bnet::FixedString as a local variable: starts empty, and gives its heap block back at the end of
// the block. Names: what the code does (src: GUESS (confidence: medium)).
#pragma once
#include "bnet_support.h"

namespace bnet {

template <size_t kRoom> __forceinline void SetEmpty(FixedString<kRoom>* string) {
    string->first = nullptr;
    string->end = nullptr;
    string->length = 0;
    string->text[0] = 0;
    string->last = nullptr;
}

// The heap part of a string that is about to disappear.
template <size_t kRoom> __forceinline void FreeText(FixedString<kRoom>* string) {
    if (string->first)
        Free(string->first);
}

template <size_t kRoom> struct LocalFixedString : FixedString<kRoom> {
    __forceinline LocalFixedString() { SetEmpty(this); }
    __forceinline ~LocalFixedString() { FreeText(this); }
    LocalFixedString(const LocalFixedString&) = delete;
};

}  // namespace bnet
