// hkbCharacterSkinInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143339540), bases from its RTTI.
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

struct hkbCharacterSkinInfo;

struct hkbCharacterSkinInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbCharacterSkinInfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbCharacterSkinInfo* self);
    /* 002 */ void (*calcContentStatistics)(hkbCharacterSkinInfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkbCharacterSkinInfo_vtbl) == 0x18, "hkbCharacterSkinInfo vtable");

struct hkbCharacterSkinInfo : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbCharacterSkinInfo();             // slot 000

    // flat union member was: const hkbCharacterSkinInfo_vtbl* vtbl;        // classhdr: vtable access

    uint64_t characterId;                     // 10
    clib::hkArrayOf<uint64_t> deformableSkins; // 18
    clib::hkArrayOf<uint64_t> rigidSkins;     // 28
};

static_assert(sizeof(hkbCharacterSkinInfo) == 0x38, "hkbCharacterSkinInfo layout");
static_assert(offsetof(hkbCharacterSkinInfo, memSizeAndFlags) == 0x08, "hkbCharacterSkinInfo layout");
static_assert(offsetof(hkbCharacterSkinInfo, referenceCount) == 0x0A, "hkbCharacterSkinInfo layout");
static_assert(offsetof(hkbCharacterSkinInfo, characterId) == 0x10, "hkbCharacterSkinInfo layout");
static_assert(offsetof(hkbCharacterSkinInfo, deformableSkins) == 0x18, "hkbCharacterSkinInfo layout");
static_assert(offsetof(hkbCharacterSkinInfo, rigidSkins) == 0x28, "hkbCharacterSkinInfo layout");
