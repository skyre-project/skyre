// hkxEnum -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271f30), bases from its RTTI.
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

struct hkxEnum__Item;
struct hkxEnum;

struct hkxEnum_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxEnum* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxEnum* self);
    /* 002 */ void (*calcContentStatistics)(hkxEnum* self, void* collector, void* class_);
};
static_assert(sizeof(hkxEnum_vtbl) == 0x18, "hkxEnum vtable");

struct hkxEnum : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxEnum();                          // slot 000

    // flat union member was: const hkxEnum_vtbl* vtbl;                     // classhdr: vtable access

    clib::hkArrayOf<hkxEnum__Item> items;     // 10
};

static_assert(sizeof(hkxEnum) == 0x20, "hkxEnum layout");
static_assert(offsetof(hkxEnum, memSizeAndFlags) == 0x08, "hkxEnum layout");
static_assert(offsetof(hkxEnum, referenceCount) == 0x0A, "hkxEnum layout");
static_assert(offsetof(hkxEnum, items) == 0x10, "hkxEnum layout");
