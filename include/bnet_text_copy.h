// bnet_text_copy.h -- copying short texts (bnet::InlineString<80>, 0x60 bytes) one by one: each target is emptied, then the source's
// characters are appended. Retail has the same loop as std::_Copy_unchecked (copy over existing items, sub_1412649a0) and as
// std::_Uninitialized_copy (into raw memory, sub_1412688d0): the copy constructor and the assignment do the same.
// src: GUESS (confidence: medium) (what the code does)
#pragma once
#include "bnet_callback.h"

namespace bnet {
using ShortText = InlineString<80>;
}  // namespace bnet

extern "C" void FixedString_Append_71270(bnet::ShortText* self, const char* text, size_t length);  // 141271270: FixedString::Append

namespace bnet {

__forceinline ShortText* CopyTexts(const ShortText* first, const ShortText* last, ShortText* to) {
    for (; first != last; ++first, ++to) {
        to->Clear();
        FixedString_Append_71270(to, first->text, first->length);
    }
    return to;
}

}  // namespace bnet
