// hkxMaterialShader -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272570), bases from its RTTI.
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

struct hkxMaterialShader;

struct hkxMaterialShader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxMaterialShader* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxMaterialShader* self);
    /* 002 */ void (*calcContentStatistics)(hkxMaterialShader* self, void* collector, void* class_);
};
static_assert(sizeof(hkxMaterialShader_vtbl) == 0x18, "hkxMaterialShader vtable");

struct hkxMaterialShader : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxMaterialShader();                // slot 000

    // flat union member was: const hkxMaterialShader_vtbl* vtbl;           // classhdr: vtable access

    clib::hkStringPtr name;                   // 10
    uint8_t type;                             // 18
    unsigned char _pad_19[0x7];
    clib::hkStringPtr vertexEntryName;        // 20
    clib::hkStringPtr geomEntryName;          // 28
    clib::hkStringPtr pixelEntryName;         // 30
    clib::hkArrayOf<uint8_t> data;            // 38
};

static_assert(sizeof(hkxMaterialShader) == 0x48, "hkxMaterialShader layout");
static_assert(offsetof(hkxMaterialShader, memSizeAndFlags) == 0x08, "hkxMaterialShader layout");
static_assert(offsetof(hkxMaterialShader, referenceCount) == 0x0A, "hkxMaterialShader layout");
static_assert(offsetof(hkxMaterialShader, name) == 0x10, "hkxMaterialShader layout");
static_assert(offsetof(hkxMaterialShader, type) == 0x18, "hkxMaterialShader layout");
static_assert(offsetof(hkxMaterialShader, vertexEntryName) == 0x20, "hkxMaterialShader layout");
static_assert(offsetof(hkxMaterialShader, geomEntryName) == 0x28, "hkxMaterialShader layout");
static_assert(offsetof(hkxMaterialShader, pixelEntryName) == 0x30, "hkxMaterialShader layout");
static_assert(offsetof(hkxMaterialShader, data) == 0x38, "hkxMaterialShader layout");
