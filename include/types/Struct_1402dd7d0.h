// Struct_1402dd7d0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1402dd7d0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402dd7d0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x12];
    uint8_t formType;                         // 1A  std::uint8_t  // src: COMMONLIB +0x1A (old: unk1A)
    unsigned char _pad_1B[0x5];
    void* unk20;                              // 20
    uint32_t _refCount;                       // 28  std::uint32_t  // src: COMMONLIB +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
    void* unk30;                              // 30
    void* unk38;                              // 38
    void* unk40;                              // 40
    void* unk48;                              // 48
    void* unk50;                              // 50
    void* unk58;                              // 58
    void* parentCell;                         // 60  // src: COMMONLIB +0x60 (old: unk60)
    void* loadedData;                         // 68  // src: COMMONLIB +0x68 (old: unk68)
    unsigned char _pad_70[0x20];
    void* unk90;                              // 90
    uint16_t refScale;                        // 98  std::uint16_t  // src: COMMONLIB +0x98 (old: unk98)
    uint8_t modelState;                       // 9A  std::uint8_t  // src: COMMONLIB +0x9A (old: unk9A)
    uint8_t preDestroyed;                     // 9B  std::uint8_t  // src: COMMONLIB +0x9B (old: unk9B)
    unsigned char _pad_9C[0x4];
};

static_assert(sizeof(Struct_1402dd7d0) == 0xA0, "Struct_1402dd7d0 layout");
static_assert(offsetof(Struct_1402dd7d0, unk00) == 0x00, "Struct_1402dd7d0 layout");
static_assert(offsetof(Struct_1402dd7d0, formType) == 0x1A, "Struct_1402dd7d0 layout");
static_assert(offsetof(Struct_1402dd7d0, unk20) == 0x20, "Struct_1402dd7d0 layout");
static_assert(offsetof(Struct_1402dd7d0, _refCount) == 0x28, "Struct_1402dd7d0 layout");
static_assert(offsetof(Struct_1402dd7d0, unk30) == 0x30, "Struct_1402dd7d0 layout");
static_assert(offsetof(Struct_1402dd7d0, unk38) == 0x38, "Struct_1402dd7d0 layout");
static_assert(offsetof(Struct_1402dd7d0, unk40) == 0x40, "Struct_1402dd7d0 layout");
static_assert(offsetof(Struct_1402dd7d0, unk48) == 0x48, "Struct_1402dd7d0 layout");
static_assert(offsetof(Struct_1402dd7d0, unk50) == 0x50, "Struct_1402dd7d0 layout");
static_assert(offsetof(Struct_1402dd7d0, unk58) == 0x58, "Struct_1402dd7d0 layout");
static_assert(offsetof(Struct_1402dd7d0, parentCell) == 0x60, "Struct_1402dd7d0 layout");
static_assert(offsetof(Struct_1402dd7d0, loadedData) == 0x68, "Struct_1402dd7d0 layout");
static_assert(offsetof(Struct_1402dd7d0, unk90) == 0x90, "Struct_1402dd7d0 layout");
static_assert(offsetof(Struct_1402dd7d0, refScale) == 0x98, "Struct_1402dd7d0 layout");
static_assert(offsetof(Struct_1402dd7d0, modelState) == 0x9A, "Struct_1402dd7d0 layout");
static_assert(offsetof(Struct_1402dd7d0, preDestroyed) == 0x9B, "Struct_1402dd7d0 layout");
