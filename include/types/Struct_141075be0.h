// Struct_141075be0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14106cbc0;

struct Struct_141075be0 {
    unsigned char _pad_0[0x8];
    uint8_t unk08;                            // 08  std::uint8_t
    unsigned char _pad_9[0x3];
    float unk0C;                              // 0C
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0xC];
    uint8_t unk20[48];                        // 20  std::uint8_t [0x30]
    void* unk50;                              // 50
    void* unk58;                              // 58
    void* unk60;                              // 60
    Struct_14106cbc0* unk68;                  // 68  (retail code: Struct_14106cbc0)
    unsigned char _pad_70[0x8];
    void* unk78;                              // 78
    unsigned char _pad_80[0x18];
    void* unk98;                              // 98
    uint64_t unkA0;                           // A0  std::uint64_t
    unsigned char _pad_A8[0x248];
    void* unk2F0;                             // 2F0
    unsigned char _pad_2F8[0x8];
    void* unk300;                             // 300
    uint32_t unk308;                          // 308  std::uint32_t
    unsigned char _pad_30C[0x4];
    int64_t unk310;                           // 310  std::int64_t
    int64_t unk318;                           // 318  std::int64_t
    float unk320;                             // 320
    float unk324;                             // 324
    float unk328;                             // 328
    float unk32C;                             // 32C
    float unk330;                             // 330
    int32_t unk334;                           // 334  std::int32_t
    unsigned char _pad_338[0x20];
    void* unk358;                             // 358
    unsigned char _pad_360[0x10];
    char unk370;                              // 370
    unsigned char _pad_371[0x1];
    char unk372;                              // 372
    uint8_t unk373;                           // 373  std::uint8_t
    unsigned char _pad_374[0x1];
    uint8_t unk375;                           // 375  std::uint8_t
    unsigned char _pad_376[0x2];
    char unk378;                              // 378
    unsigned char _pad_379[0x2];
    char unk37B;                              // 37B
    unsigned char _pad_37C[0x7];
    char unk383;                              // 383
    char unk384;                              // 384
    unsigned char _pad_385[0x3];
    char unk388;                              // 388
    unsigned char _pad_389[0x8];
    char unk391;                              // 391
    unsigned char _pad_392[0x2];
    char unk394;                              // 394
    char unk395;                              // 395
    unsigned char _pad_396[0x2];
};

static_assert(sizeof(Struct_141075be0) == 0x398, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk08) == 0x08, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk0C) == 0x0C, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk10) == 0x10, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk20) == 0x20, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk50) == 0x50, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk58) == 0x58, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk60) == 0x60, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk68) == 0x68, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk78) == 0x78, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk98) == 0x98, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unkA0) == 0xA0, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk2F0) == 0x2F0, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk300) == 0x300, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk308) == 0x308, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk310) == 0x310, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk318) == 0x318, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk320) == 0x320, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk324) == 0x324, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk328) == 0x328, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk32C) == 0x32C, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk330) == 0x330, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk334) == 0x334, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk358) == 0x358, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk370) == 0x370, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk372) == 0x372, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk373) == 0x373, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk375) == 0x375, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk378) == 0x378, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk37B) == 0x37B, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk383) == 0x383, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk384) == 0x384, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk388) == 0x388, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk391) == 0x391, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk394) == 0x394, "Struct_141075be0 layout");
static_assert(offsetof(Struct_141075be0, unk395) == 0x395, "Struct_141075be0 layout");
