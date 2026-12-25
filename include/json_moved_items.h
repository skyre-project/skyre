// json_moved_items.h -- items with a std::string that a growing std::vector of jsoncpp moves into its new block.
// src: GUESS (confidence: high) for the helper (std::_Uninitialized_move as the compiler left it)
#pragma once
#include <intrin.h>
#include "msvc_std.h"

namespace jsonmove {

// The string's text or the pointer to it goes over as it is; the source becomes the empty string.
__forceinline void MoveString(msvc::String* target, msvc::String* source) {
    target->size = 0;
    target->capacity = 0;
    _mm_storeu_ps((float*)target->inlineChars, _mm_loadu_ps((const float*)source->inlineChars));
    _mm_storeu_ps((float*)&target->size, _mm_loadu_ps((const float*)&source->size));
    source->size = 0;
    source->capacity = 15;
    source->inlineChars[0] = 0;
}

struct StructuredError {  // Json::Reader::StructuredError; where it begins and ends in the text
    ptrdiff_t start;       // 00
    ptrdiff_t limit;       // 08
    msvc::String message;  // 10
};
static_assert(sizeof(StructuredError) == 0x30, "StructuredError layout");

__forceinline StructuredError* MoveErrors(StructuredError* first, StructuredError* last, StructuredError* target) {
    for (; first != last; ++first, ++target) {
        target->start = first->start;
        target->limit = first->limit;
        MoveString(&target->message, &first->message);
    }
    return target;
}

}  // namespace jsonmove
