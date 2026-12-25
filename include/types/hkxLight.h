// hkxLight -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272350), bases from its RTTI.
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

struct hkxLight;

struct hkxLight_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxLight* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxLight* self);
    /* 002 */ void (*calcContentStatistics)(hkxLight* self, void* collector, void* class_);
};
static_assert(sizeof(hkxLight_vtbl) == 0x18, "hkxLight vtable");

struct hkxLight : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxLight();                         // slot 000

    // flat union member was: const hkxLight_vtbl* vtbl;                    // classhdr: vtable access

    int8_t type;                              // 10
    unsigned char _pad_11[0xF];
    clib::hkVector4f position;                // 20
    clib::hkVector4f direction;               // 30
    uint32_t color;                           // 40
    float angle;                              // 44
    unsigned char _pad_48[0x8];
};

static_assert(sizeof(hkxLight) == 0x50, "hkxLight layout");
static_assert(offsetof(hkxLight, memSizeAndFlags) == 0x08, "hkxLight layout");
static_assert(offsetof(hkxLight, referenceCount) == 0x0A, "hkxLight layout");
static_assert(offsetof(hkxLight, type) == 0x10, "hkxLight layout");
static_assert(offsetof(hkxLight, position) == 0x20, "hkxLight layout");
static_assert(offsetof(hkxLight, direction) == 0x30, "hkxLight layout");
static_assert(offsetof(hkxLight, color) == 0x40, "hkxLight layout");
static_assert(offsetof(hkxLight, angle) == 0x44, "hkxLight layout");
