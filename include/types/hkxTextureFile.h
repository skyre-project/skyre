// hkxTextureFile -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272670), bases from its RTTI.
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

struct hkxTextureFile;

struct hkxTextureFile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxTextureFile* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxTextureFile* self);
    /* 002 */ void (*calcContentStatistics)(hkxTextureFile* self, void* collector, void* class_);
};
static_assert(sizeof(hkxTextureFile_vtbl) == 0x18, "hkxTextureFile vtable");

struct hkxTextureFile : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxTextureFile();                   // slot 000

    // flat union member was: const hkxTextureFile_vtbl* vtbl;              // classhdr: vtable access

    clib::hkStringPtr filename;               // 10
    clib::hkStringPtr name;                   // 18
    clib::hkStringPtr originalFilename;       // 20
};

static_assert(sizeof(hkxTextureFile) == 0x28, "hkxTextureFile layout");
static_assert(offsetof(hkxTextureFile, memSizeAndFlags) == 0x08, "hkxTextureFile layout");
static_assert(offsetof(hkxTextureFile, referenceCount) == 0x0A, "hkxTextureFile layout");
static_assert(offsetof(hkxTextureFile, filename) == 0x10, "hkxTextureFile layout");
static_assert(offsetof(hkxTextureFile, name) == 0x18, "hkxTextureFile layout");
static_assert(offsetof(hkxTextureFile, originalFilename) == 0x20, "hkxTextureFile layout");
