// hkxTextureInplace -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432726f0), bases from its RTTI.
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

struct hkxTextureInplace;

struct hkxTextureInplace_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxTextureInplace* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxTextureInplace* self);
    /* 002 */ void (*calcContentStatistics)(hkxTextureInplace* self, void* collector, void* class_);
};
static_assert(sizeof(hkxTextureInplace_vtbl) == 0x18, "hkxTextureInplace vtable");

struct hkxTextureInplace : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxTextureInplace();                // slot 000

    // flat union member was: const hkxTextureInplace_vtbl* vtbl;           // classhdr: vtable access

    char fileType[4];                         // 10
    unsigned char _pad_14[0x4];
    clib::hkArrayOf<uint8_t> data;            // 18
    clib::hkStringPtr name;                   // 28
    clib::hkStringPtr originalFilename;       // 30
};

static_assert(sizeof(hkxTextureInplace) == 0x38, "hkxTextureInplace layout");
static_assert(offsetof(hkxTextureInplace, memSizeAndFlags) == 0x08, "hkxTextureInplace layout");
static_assert(offsetof(hkxTextureInplace, referenceCount) == 0x0A, "hkxTextureInplace layout");
static_assert(offsetof(hkxTextureInplace, fileType) == 0x10, "hkxTextureInplace layout");
static_assert(offsetof(hkxTextureInplace, data) == 0x18, "hkxTextureInplace layout");
static_assert(offsetof(hkxTextureInplace, name) == 0x28, "hkxTextureInplace layout");
static_assert(offsetof(hkxTextureInplace, originalFilename) == 0x30, "hkxTextureInplace layout");
