// hkReferencedObject -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325acd0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkReferencedObject/hkReferencedObject.cpp;
// keep it in step with the class file.
// REAL BASES: hkBaseObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkBaseObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkBaseObject.h"

struct hkReferencedObject;

struct hkReferencedObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkReferencedObject* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkReferencedObject* self);
    /* 002 */ void (*calcContentStatistics)(hkReferencedObject* self, void* collector, void* class_);
};
static_assert(sizeof(hkReferencedObject_vtbl) == 0x18, "hkReferencedObject vtable");

struct hkReferencedObject : public hkBaseObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkReferencedObject();               // slot 000
    virtual void* getClassType();                       // slot 001
    virtual SKD_METHOD void calcContentStatistics(void* a2, void* classData); // slot 002  sub_140aa2c40

    // flat union member was: const hkReferencedObject_vtbl* vtbl;          // classhdr: vtable access

    uint16_t memSizeAndFlags;                 // 08
    int16_t referenceCount;                   // 0A
    unsigned char _pad_C[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void AddReference();                     // sub_140aa26b0
};

static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject layout");
static_assert(offsetof(hkReferencedObject, memSizeAndFlags) == 0x08, "hkReferencedObject layout");
static_assert(offsetof(hkReferencedObject, referenceCount) == 0x0A, "hkReferencedObject layout");
