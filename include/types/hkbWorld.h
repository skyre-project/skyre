// hkbWorld -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkbWorld;

struct hkbWorld_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbWorld* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbWorld* self);
    /* 002 */ void (*calcContentStatistics)(hkbWorld* self, void* collector, void* class_);
};
static_assert(sizeof(hkbWorld_vtbl) == 0x18, "hkbWorld vtable");

struct hkbWorld : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbWorld();                         // slot 000

    // flat union member was: const hkbWorld_vtbl* vtbl;                    // classhdr: vtable access

    void* unk10;                              // 10
    int32_t unk18;                            // 18
    uint32_t unk1C;                           // 1C
    void* unk20;                              // 20
    int32_t unk28;                            // 28
    uint32_t unk2C;                           // 2C
    void* unk30;                              // 30
    int32_t unk38;                            // 38
    uint32_t unk3C;                           // 3C
    void* unk40;                              // 40
    int32_t unk48;                            // 48
    uint32_t unk4C;                           // 4C
    void* unk50;                              // 50
    int32_t unk58;                            // 58
    unsigned char _pad_5C[0x4];
    unsigned char unk60[0x18];                // 60
    void* unk78;                              // 78
    int32_t unk80;                            // 80
    uint32_t unk84;                           // 84
    void* unk88;                              // 88
    int32_t unk90;                            // 90
    unsigned char _pad_94[0x4];
    unsigned char unk98[0x18];                // 98
    void* unkB0;                              // B0
    int32_t unkB8;                            // B8
    uint32_t unkBC;                           // BC
    void* unkC0;                              // C0
    int32_t unkC8;                            // C8
    unsigned char _pad_CC[0x4];
    unsigned char unkD0[0x18];                // D0
    void* unkE8;                              // E8
    int32_t unkF0;                            // F0
    uint32_t unkF4;                           // F4
    void* unkF8;                              // F8
    int32_t unk100;                           // 100
    unsigned char _pad_104[0x4];
    unsigned char unk108[0x18];               // 108
    unsigned char unk120[0x10];               // 120
    void* unk130;                             // 130
    void* unk138;                             // 138
    void* unk140;                             // 140
    void* unk148;                             // 148
    void* unk150;                             // 150
    uint8_t unk158;                           // 158
    unsigned char _pad_159[0x7];
};

static_assert(sizeof(hkbWorld) == 0x160, "hkbWorld layout");
static_assert(offsetof(hkbWorld, memSizeAndFlags) == 0x08, "hkbWorld layout");
static_assert(offsetof(hkbWorld, referenceCount) == 0x0A, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk10) == 0x10, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk18) == 0x18, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk1C) == 0x1C, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk20) == 0x20, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk28) == 0x28, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk2C) == 0x2C, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk30) == 0x30, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk38) == 0x38, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk3C) == 0x3C, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk40) == 0x40, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk48) == 0x48, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk4C) == 0x4C, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk50) == 0x50, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk58) == 0x58, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk60) == 0x60, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk78) == 0x78, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk80) == 0x80, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk84) == 0x84, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk88) == 0x88, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk90) == 0x90, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk98) == 0x98, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkB0) == 0xB0, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkB8) == 0xB8, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkBC) == 0xBC, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkC0) == 0xC0, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkC8) == 0xC8, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkD0) == 0xD0, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkE8) == 0xE8, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkF0) == 0xF0, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkF4) == 0xF4, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unkF8) == 0xF8, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk100) == 0x100, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk108) == 0x108, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk120) == 0x120, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk130) == 0x130, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk138) == 0x138, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk140) == 0x140, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk148) == 0x148, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk150) == 0x150, "hkbWorld layout");
static_assert(offsetof(hkbWorld, unk158) == 0x158, "hkbWorld layout");
