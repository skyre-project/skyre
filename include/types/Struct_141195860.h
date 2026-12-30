// Struct_141195860 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_141195860 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    uint64_t unk18;                           // 18
    unsigned char _pad_20[0x8];
    uint64_t unk28;                           // 28
    unsigned char _pad_30[0x620];
    uint64_t unk650;                          // 650
    unsigned char _pad_658[0xA8];
    uint64_t unk700;                          // 700
    unsigned char _pad_708[0x10];
    uint64_t totalSegmentBytes;               // 718  // src: GUESS (confidence: medium) (segment size is subtracted from it when a segment is freed)
    uint64_t unk720;                          // 720
    unsigned char _pad_728[0x10];
    uint64_t cachedTinySegment;               // 738  // src: GUESS (confidence: medium) (kept tiny segment, released later when unused)
    unsigned char _pad_740[0x8];
    void* unk748;                             // 748
};

static_assert(sizeof(Struct_141195860) == 0x750, "Struct_141195860 layout");
static_assert(offsetof(Struct_141195860, unk00) == 0x00, "Struct_141195860 layout");
static_assert(offsetof(Struct_141195860, unk08) == 0x08, "Struct_141195860 layout");
static_assert(offsetof(Struct_141195860, unk10) == 0x10, "Struct_141195860 layout");
static_assert(offsetof(Struct_141195860, unk18) == 0x18, "Struct_141195860 layout");
static_assert(offsetof(Struct_141195860, unk28) == 0x28, "Struct_141195860 layout");
static_assert(offsetof(Struct_141195860, unk650) == 0x650, "Struct_141195860 layout");
static_assert(offsetof(Struct_141195860, unk700) == 0x700, "Struct_141195860 layout");
static_assert(offsetof(Struct_141195860, totalSegmentBytes) == 0x718, "Struct_141195860 layout");
static_assert(offsetof(Struct_141195860, unk720) == 0x720, "Struct_141195860 layout");
static_assert(offsetof(Struct_141195860, cachedTinySegment) == 0x738, "Struct_141195860 layout");
static_assert(offsetof(Struct_141195860, unk748) == 0x748, "Struct_141195860 layout");
