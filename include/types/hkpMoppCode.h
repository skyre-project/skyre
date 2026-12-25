// hkpMoppCode -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265470), bases from its RTTI.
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
#include "types/hkpMoppCode__CodeInfo.h"
#include "types/hkReferencedObject.h"

struct hkpMoppCode;

struct hkpMoppCode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMoppCode* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMoppCode* self);
    /* 002 */ void (*calcContentStatistics)(hkpMoppCode* self, void* collector, void* class_);
};
static_assert(sizeof(hkpMoppCode_vtbl) == 0x18, "hkpMoppCode vtable");

struct hkpMoppCode : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMoppCode();                      // slot 000

    // flat union member was: const hkpMoppCode_vtbl* vtbl;                 // classhdr: vtable access

    hkpMoppCode__CodeInfo info;               // 10
    clib::hkArrayOf<uint8_t> data;            // 20
    int8_t buildType;                         // 30
    unsigned char _pad_31[0xF];

    // ---- class methods ----
    SKD_METHOD void Destruct_1402b6050();               // sub_1402b6050
    SKD_METHOD void* Destruct_1402b6460(unsigned int flags); // sub_1402b6460
};

static_assert(sizeof(hkpMoppCode) == 0x40, "hkpMoppCode layout");
static_assert(offsetof(hkpMoppCode, memSizeAndFlags) == 0x08, "hkpMoppCode layout");
static_assert(offsetof(hkpMoppCode, referenceCount) == 0x0A, "hkpMoppCode layout");
static_assert(offsetof(hkpMoppCode, info) == 0x10, "hkpMoppCode layout");
static_assert(offsetof(hkpMoppCode, data) == 0x20, "hkpMoppCode layout");
static_assert(offsetof(hkpMoppCode, buildType) == 0x30, "hkpMoppCode layout");
