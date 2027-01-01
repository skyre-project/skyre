// Scaleform__Render__Text__Paragraph__FormatRunIterator -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsscaleform/Scaleform__Render__Text__Paragraph__FormatRunIterator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct IntervalRangeArray;  // classhdr: method type
struct Scaleform__Render__Text__Paragraph__FormatRunIterator {
    SKD_METHOD uint64_t* FormatRunIterator(IntervalRangeArray* buffer /* src: GUESS (medium) */, uint64_t extra /* src: GUESS (low) */, int64_t key /* src: GUESS (medium) */); // sub_140e3b030

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned long long unk00;                 // 00
    unsigned long long unk08;                 // 08
    unsigned long long unk10;                 // 10
    unsigned long long unk18;                 // 18
    unsigned long long buffer;                // 20  src: GUESS (low)
    void* ranges;                             // 28  src: GUESS (low)
    unsigned long long index;                 // 30  src: GUESS (low)
    unsigned long long textBuffer;            // 38  src: GUESS (low)
    unsigned long long textPosition;          // 40  src: GUESS (medium)
};
static_assert(offsetof(Scaleform__Render__Text__Paragraph__FormatRunIterator, textPosition) == 0x40, "Scaleform__Render__Text__Paragraph__FormatRunIterator layout");
