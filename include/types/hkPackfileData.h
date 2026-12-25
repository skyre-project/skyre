// hkPackfileData -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct hkPackfileData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char __vftable[0x1];                     // 00  void*
    unsigned char _pad_1[0x7];
    uint32_t unk08;                           // 08
    unsigned char _pad_C[0x4];
    uint64_t unk10;                           // 10
    uint64_t unk18;                           // 18
    uint64_t unk20;                           // 20
    uint32_t unk28;                           // 28
    uint32_t unk2C;                           // 2C
    unsigned char unk30[0x18];                // 30
    void* unk48;                              // 48
    uint32_t unk50;                           // 50
    unsigned char _pad_54[0x4];
    uint64_t unk58;                           // 58
    uint32_t unk60;                           // 60
    uint32_t unk64;                           // 64
    uint64_t unk68;                           // 68
    uint32_t unk70;                           // 70
    uint32_t unk74;                           // 74
    uint64_t unk78;                           // 78
    uint32_t unk80;                           // 80
    uint32_t unk84;                           // 84
    uint64_t unk88;                           // 88
    uint32_t unk90;                           // 90
    uint32_t unk94;                           // 94
};

static_assert(sizeof(hkPackfileData) == 0x98, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk08) == 0x08, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk10) == 0x10, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk18) == 0x18, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk20) == 0x20, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk28) == 0x28, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk2C) == 0x2C, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk30) == 0x30, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk48) == 0x48, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk50) == 0x50, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk58) == 0x58, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk60) == 0x60, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk64) == 0x64, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk68) == 0x68, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk70) == 0x70, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk74) == 0x74, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk78) == 0x78, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk80) == 0x80, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk84) == 0x84, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk88) == 0x88, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk90) == 0x90, "hkPackfileData layout");
static_assert(offsetof(hkPackfileData, unk94) == 0x94, "hkPackfileData layout");
