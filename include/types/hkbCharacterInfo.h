// hkbCharacterInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143339440), bases from its RTTI.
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

struct hkbCharacterInfo;

struct hkbCharacterInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbCharacterInfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbCharacterInfo* self);
    /* 002 */ void (*calcContentStatistics)(hkbCharacterInfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkbCharacterInfo_vtbl) == 0x18, "hkbCharacterInfo vtable");

struct hkbCharacterInfo : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbCharacterInfo();                 // slot 000

    // flat union member was: const hkbCharacterInfo_vtbl* vtbl;            // classhdr: vtable access

    uint64_t characterId;                     // 10
    uint8_t event;                            // 18
    unsigned char _pad_19[0x3];
    int32_t padding;                          // 1C
};

static_assert(sizeof(hkbCharacterInfo) == 0x20, "hkbCharacterInfo layout");
static_assert(offsetof(hkbCharacterInfo, memSizeAndFlags) == 0x08, "hkbCharacterInfo layout");
static_assert(offsetof(hkbCharacterInfo, referenceCount) == 0x0A, "hkbCharacterInfo layout");
static_assert(offsetof(hkbCharacterInfo, characterId) == 0x10, "hkbCharacterInfo layout");
static_assert(offsetof(hkbCharacterInfo, event) == 0x18, "hkbCharacterInfo layout");
static_assert(offsetof(hkbCharacterInfo, padding) == 0x1C, "hkbCharacterInfo layout");
