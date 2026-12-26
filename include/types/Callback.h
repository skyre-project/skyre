// Callback -- layout inferred: the class TEMPLATE Callback<...>, 31
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Callback {
    void* __vftable;                          // 00
    void* storedCallback;                     // 08  // src: GUESS (confidence: medium) (wrapped function slot that the clone move-assigns into the new holder)
    uint64_t unk10;                           // 10  std::uint64_t
    unsigned char _pad_18[0x60];
    uint64_t params;                          // 78  std::uint64_t  // src: GUESS (confidence: medium) (cloned with the callback parameters text mover)
    unsigned char _pad_80[0xC50];
    uint64_t unkCD0;                          // CD0  std::uint64_t
    uint8_t unkCD8;                           // CD8  std::uint8_t
    unsigned char _pad_CD9[0x7];
};

static_assert(sizeof(Callback) == 0xCE0, "Callback layout");
static_assert(offsetof(Callback, __vftable) == 0x00, "Callback layout");
static_assert(offsetof(Callback, storedCallback) == 0x08, "Callback layout");
static_assert(offsetof(Callback, unk10) == 0x10, "Callback layout");
static_assert(offsetof(Callback, params) == 0x78, "Callback layout");
static_assert(offsetof(Callback, unkCD0) == 0xCD0, "Callback layout");
static_assert(offsetof(Callback, unkCD8) == 0xCD8, "Callback layout");
