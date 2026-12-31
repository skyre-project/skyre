// bnet_wide_string.h -- the client library's FixedString of wide characters: like the one in bnet_support.h, for wchar_t.
// src: GUESS (confidence: high) (layout as the functions use it)
#pragma once
#include "bnet_fixed_string.h"

namespace bnet {

// The one that never goes to the heap
template <size_t kRoom> struct InlineWideString {
    char unk00[8];        // 00
    size_t length;        // 08
    wchar_t text[kRoom];  // 10
    __forceinline void Clear() {
        length = 0;
        text[0] = 0;
    }
};

template <size_t kRoom> struct WideString : Vector<wchar_t> {
    size_t length;        // 18
    wchar_t text[kRoom];  // 20

    __forceinline void Clear() {
        length = 0;
        text[0] = 0;
        last = first;
    }
    __forceinline size_t Length() const { return length; }
    __forceinline const wchar_t* Get() const { return endOfBlock != first ? first : text; }
};
static_assert(offsetof(WideString<8>, text) == 0x20, "bnet wide string layout");

}  // namespace bnet
