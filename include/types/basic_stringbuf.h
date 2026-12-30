// basic_stringbuf -- layout inferred: the class TEMPLATE basic_stringbuf<...>, 1
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct basic_stringbuf {
    void* __vftable;                          // 00
    unsigned char _pad_8[0x10];
    void* getBegin;                           // 18  // src: GUESS (confidence: medium) (start of the read area)
    void* putBegin;                           // 20  // src: GUESS (confidence: medium) (start of the write area)
    unsigned char _pad_28[0x10];
    void* getNext;                            // 38  // src: GUESS (confidence: medium) (next position to read)
    void* putNext;                            // 40  // src: GUESS (confidence: medium) (next position to write)
    unsigned char _pad_48[0x8];
    void* getRemaining;                       // 50  // src: GUESS (confidence: medium) (count of characters left to read)
    void* putRemaining;                       // 58  // src: GUESS (confidence: medium) (count of characters left to write)
    unsigned char _pad_60[0x8];
    uint64_t seekhigh;                        // 68  std::uint64_t  // src: FO4_PDB +0x68 (old: unk68)
    int32_t mystate;                          // 70  std::int32_t  // src: FO4_PDB +0x70 (old: unk70)
    unsigned char _pad_74[0x4];
};

static_assert(sizeof(basic_stringbuf) == 0x78, "basic_stringbuf layout");
static_assert(offsetof(basic_stringbuf, __vftable) == 0x00, "basic_stringbuf layout");
static_assert(offsetof(basic_stringbuf, getBegin) == 0x18, "basic_stringbuf layout");
static_assert(offsetof(basic_stringbuf, putBegin) == 0x20, "basic_stringbuf layout");
static_assert(offsetof(basic_stringbuf, getNext) == 0x38, "basic_stringbuf layout");
static_assert(offsetof(basic_stringbuf, putNext) == 0x40, "basic_stringbuf layout");
static_assert(offsetof(basic_stringbuf, getRemaining) == 0x50, "basic_stringbuf layout");
static_assert(offsetof(basic_stringbuf, putRemaining) == 0x58, "basic_stringbuf layout");
static_assert(offsetof(basic_stringbuf, seekhigh) == 0x68, "basic_stringbuf layout");
static_assert(offsetof(basic_stringbuf, mystate) == 0x70, "basic_stringbuf layout");
