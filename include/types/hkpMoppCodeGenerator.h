// hkpMoppCodeGenerator -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkpMoppCodeGenerator;

struct hkpMoppCodeGenerator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMoppCodeGenerator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMoppCodeGenerator* self);
    /* 002 */ void (*calcContentStatistics)(hkpMoppCodeGenerator* self, void* collector, void* class_);
};
static_assert(sizeof(hkpMoppCodeGenerator_vtbl) == 0x18, "hkpMoppCodeGenerator vtable");

struct hkpMoppCodeGenerator : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMoppCodeGenerator();             // slot 000

    // flat union member was: const hkpMoppCodeGenerator_vtbl* vtbl;        // classhdr: vtable access

    int32_t unk10;                            // 10
    int32_t unk14;                            // 14
    void* unk18;                              // 18
    void* unk20;                              // 20
    uint32_t unk28;                           // 28
    uint32_t unk2C;                           // 2C
};

static_assert(sizeof(hkpMoppCodeGenerator) == 0x30, "hkpMoppCodeGenerator layout");
static_assert(offsetof(hkpMoppCodeGenerator, memSizeAndFlags) == 0x08, "hkpMoppCodeGenerator layout");
static_assert(offsetof(hkpMoppCodeGenerator, referenceCount) == 0x0A, "hkpMoppCodeGenerator layout");
static_assert(offsetof(hkpMoppCodeGenerator, unk10) == 0x10, "hkpMoppCodeGenerator layout");
static_assert(offsetof(hkpMoppCodeGenerator, unk14) == 0x14, "hkpMoppCodeGenerator layout");
static_assert(offsetof(hkpMoppCodeGenerator, unk18) == 0x18, "hkpMoppCodeGenerator layout");
static_assert(offsetof(hkpMoppCodeGenerator, unk20) == 0x20, "hkpMoppCodeGenerator layout");
static_assert(offsetof(hkpMoppCodeGenerator, unk28) == 0x28, "hkpMoppCodeGenerator layout");
static_assert(offsetof(hkpMoppCodeGenerator, unk2C) == 0x2C, "hkpMoppCodeGenerator layout");
