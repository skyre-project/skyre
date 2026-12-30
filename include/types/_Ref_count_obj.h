// _Ref_count_obj -- layout inferred: the class TEMPLATE _Ref_count_obj<...>, 27
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct _Ref_count_obj {
    void* __vftable;                          // 00
    int32_t unk08;                            // 08  std::int32_t
    int32_t unk0C;                            // 0C  std::int32_t
    clib::BSFixedString payload;              // 10  BSFixedString  // src: GUESS (confidence: medium) (embedded content the shared pointer refers to)
    void* unk18;                              // 18
    unsigned char _pad_20[0x18];
    uint8_t unk38[16];                        // 38  std::uint8_t [0x10]
    clib::BSTArray<void> unk48;               // 48  BSTArray<void>
    uint64_t unk60;                           // 60  std::uint64_t
    void* unk68;                              // 68
    uint64_t unk70;                           // 70  std::uint64_t
    uint8_t unk78[8];                         // 78  std::uint8_t [0x8]
    uint32_t unk80;                           // 80  std::uint32_t
    unsigned char _pad_84[0x4];
    clib::BSTArray<void> unk88;               // 88  BSTArray<void>
    clib::BSString unkA0;                     // A0  BSString
    unsigned char _pad_B0[0x301];
    uint8_t unk3B1;                           // 3B1  std::uint8_t
    unsigned char _pad_3B2[0x6];
    uint8_t unk3B8[65];                       // 3B8  std::uint8_t [0x41]
    uint8_t unk3F9;                           // 3F9  std::uint8_t
    unsigned char _pad_3FA[0x6];
    uint8_t unk400[656];                      // 400  std::uint8_t [0x290]
    clib::BSTArray<void> unk690;              // 690  BSTArray<void>
    unsigned char _pad_6A8[0x30];
    clib::BSTArray<void> unk6D8;              // 6D8  BSTArray<void>
    unsigned char _pad_6F0[0x10];
    uint8_t unk700[560];                      // 700  std::uint8_t [0x230]
    clib::BSTArray<void> unk930;              // 930  BSTArray<void>
};

static_assert(sizeof(_Ref_count_obj) == 0x948, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, __vftable) == 0x00, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unk08) == 0x08, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unk0C) == 0x0C, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, payload) == 0x10, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unk18) == 0x18, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unk38) == 0x38, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unk48) == 0x48, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unk60) == 0x60, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unk68) == 0x68, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unk70) == 0x70, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unk78) == 0x78, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unk80) == 0x80, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unk88) == 0x88, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unkA0) == 0xA0, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unk3B1) == 0x3B1, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unk3B8) == 0x3B8, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unk3F9) == 0x3F9, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unk400) == 0x400, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unk690) == 0x690, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unk6D8) == 0x6D8, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unk700) == 0x700, "_Ref_count_obj layout");
static_assert(offsetof(_Ref_count_obj, unk930) == 0x930, "_Ref_count_obj layout");
