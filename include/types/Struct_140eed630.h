// Struct_140eed630 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140eed630; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140eed630 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x120];
    uint16_t flags_128;                       // 128  std::uint16_t  // src: COMMONLIB +0x128 (old: unk128)
    unsigned char _pad_12A[0x2];
    int32_t index;                            // 12C  std::int32_t  // src: COMMONLIB +0x12C (old: unk12C)
    int32_t savedTime;                        // 130  std::int32_t  // src: COMMONLIB +0x130 (old: unk130)
    int32_t revID;                            // 134  std::int32_t  // src: COMMONLIB +0x134 (old: unk134)
    unsigned char _pad_138[0x18];
};

static_assert(sizeof(Struct_140eed630) == 0x150, "Struct_140eed630 layout");
static_assert(offsetof(Struct_140eed630, unk00) == 0x00, "Struct_140eed630 layout");
static_assert(offsetof(Struct_140eed630, flags_128) == 0x128, "Struct_140eed630 layout");
static_assert(offsetof(Struct_140eed630, index) == 0x12C, "Struct_140eed630 layout");
static_assert(offsetof(Struct_140eed630, savedTime) == 0x130, "Struct_140eed630 layout");
static_assert(offsetof(Struct_140eed630, revID) == 0x134, "Struct_140eed630 layout");
