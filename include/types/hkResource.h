// hkResource -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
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

struct hkTypeInfoRegistry;
struct hkResource;

struct hkResource_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkResource* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkResource* self);
    /* 002 */ void (*calcContentStatistics)(hkResource* self, void* collector, void* class_);
    /* 003 */ const char* (*getName)(hkResource* self);
    /* 004 */ void (*callDestructors)(hkResource* self);
    /* 005 */ void (*getImportsExports)(hkResource* self, void* impOut, void* expOut);
    /* 006 */ void* (*getContentsPointer)(hkResource* self, const char* typeName, hkTypeInfoRegistry* typeRegistry);
    /* 007 */ const char* (*getContentsTypeName)(hkResource* self);
};
static_assert(sizeof(hkResource_vtbl) == 0x40, "hkResource vtable");

struct hkResource : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkResource();                       // slot 000
    virtual const char* getName();                      // slot 003
    virtual void callDestructors();                     // slot 004
    virtual void getImportsExports(void* impOut, void* expOut); // slot 005
    virtual void* getContentsPointer(const char* typeName, hkTypeInfoRegistry* typeRegistry); // slot 006
    virtual const char* getContentsTypeName();          // slot 007

    // flat union member was: const hkResource_vtbl* vtbl;                  // classhdr: vtable access

};

static_assert(sizeof(hkResource) == 0x10, "hkResource layout");
static_assert(offsetof(hkResource, memSizeAndFlags) == 0x08, "hkResource layout");
static_assert(offsetof(hkResource, referenceCount) == 0x0A, "hkResource layout");
