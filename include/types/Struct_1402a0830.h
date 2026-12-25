// Struct_1402a0830 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1402a0830; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402a0830 {
    void* unk00;                              // 00
    uint32_t _refCount;                       // 08  std::uint32_t  // src: COMMONLIB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    uint64_t property;                        // 10  std::uint64_t  // src: COMMONLIB +0x10 (old: unk10)
    uint16_t emitterType;                     // 18  std::uint16_t  // src: COMMONLIB +0x18 (old: unk18)
    uint16_t particleCount;                   // 1A  std::uint16_t  // src: COMMONLIB +0x1A (old: unk1A)
    uint32_t alpha;                           // 1C  std::uint32_t  // src: COMMONLIB +0x1C (old: unk1C)
    uint32_t generateReminder;                // 20  std::uint32_t  // src: COMMONLIB +0x20 (old: unk20)
    uint32_t maxParticleRatio;                // 24  std::uint32_t  // src: COMMONLIB +0x24 (old: unk24)
    uint64_t textureAnims;                    // 28  std::uint64_t  // src: COMMONLIB +0x28 (old: unk28)
    unsigned char _pad_30[0xEE0];
    float unkF10;                             // F10
    float unkF14;                             // F14
    float unkF18;                             // F18
    float unkF1C;                             // F1C
    float unkF20;                             // F20
    float unkF24;                             // F24
    float unkF28;                             // F28
    float unkF2C;                             // F2C
    float unkF30;                             // F30
    float unkF34;                             // F34
    float unkF38;                             // F38
    float unkF3C;                             // F3C
    float unkF40;                             // F40
    float unkF44;                             // F44
    float unkF48;                             // F48
    float unkF4C;                             // F4C
    float unkF50;                             // F50
    float unkF54;                             // F54
    uint64_t unkF58;                          // F58  std::uint64_t
    uint64_t unkF60;                          // F60  std::uint64_t
    uint64_t unkF68;                          // F68  std::uint64_t
    uint64_t unkF70;                          // F70  std::uint64_t
    uint64_t unkF78;                          // F78  std::uint64_t
    uint64_t unkF80;                          // F80  std::uint64_t
    uint64_t unkF88;                          // F88  std::uint64_t
    uint64_t unkF90;                          // F90  std::uint64_t
    uint64_t unkF98;                          // F98  std::uint64_t
    uint64_t unkFA0;                          // FA0  std::uint64_t
    uint64_t unkFA8;                          // FA8  std::uint64_t
    uint64_t unkFB0;                          // FB0  std::uint64_t
    uint64_t unkFB8;                          // FB8  std::uint64_t
    uint64_t unkFC0;                          // FC0  std::uint64_t
    uint64_t unkFC8;                          // FC8  std::uint64_t
    uint64_t unkFD0;                          // FD0  std::uint64_t
    uint64_t unkFD8;                          // FD8  std::uint64_t
};

static_assert(sizeof(Struct_1402a0830) == 0xFE0, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unk00) == 0x00, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, _refCount) == 0x08, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, property) == 0x10, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, emitterType) == 0x18, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, particleCount) == 0x1A, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, alpha) == 0x1C, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, generateReminder) == 0x20, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, maxParticleRatio) == 0x24, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, textureAnims) == 0x28, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF10) == 0xF10, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF14) == 0xF14, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF18) == 0xF18, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF1C) == 0xF1C, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF20) == 0xF20, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF24) == 0xF24, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF28) == 0xF28, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF2C) == 0xF2C, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF30) == 0xF30, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF34) == 0xF34, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF38) == 0xF38, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF3C) == 0xF3C, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF40) == 0xF40, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF44) == 0xF44, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF48) == 0xF48, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF4C) == 0xF4C, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF50) == 0xF50, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF54) == 0xF54, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF58) == 0xF58, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF60) == 0xF60, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF68) == 0xF68, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF70) == 0xF70, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF78) == 0xF78, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF80) == 0xF80, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF88) == 0xF88, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF90) == 0xF90, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkF98) == 0xF98, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkFA0) == 0xFA0, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkFA8) == 0xFA8, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkFB0) == 0xFB0, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkFB8) == 0xFB8, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkFC0) == 0xFC0, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkFC8) == 0xFC8, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkFD0) == 0xFD0, "Struct_1402a0830 layout");
static_assert(offsetof(Struct_1402a0830, unkFD8) == 0xFD8, "Struct_1402a0830 layout");
