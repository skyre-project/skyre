// hkObjectResource -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkResource at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkResource=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkResource.h"

struct hkClassNameRegistry;
struct hkTypeInfoRegistry;
struct hkObjectResource;

struct hkObjectResource_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkObjectResource* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkObjectResource* self);
    /* 002 */ void (*calcContentStatistics)(hkObjectResource* self, void* collector, void* class_);
    /* 003 */ const char* (*getName)(hkObjectResource* self);
    /* 004 */ void (*callDestructors)(hkObjectResource* self);
    /* 005 */ void (*getImportsExports)(hkObjectResource* self, void* impOut, void* expOut);
    /* 006 */ void* (*getContentsPointer)(hkObjectResource* self, const char* typeName, hkTypeInfoRegistry* typeRegistry);
    /* 007 */ const char* (*getContentsTypeName)(hkObjectResource* self);
    /* 008 */ void* (*stealContentsPointer)(hkObjectResource* self, const char* typeName, hkTypeInfoRegistry* typeRegistry);
};
static_assert(sizeof(hkObjectResource_vtbl) == 0x48, "hkObjectResource vtable");

struct hkObjectResource : public hkResource {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkObjectResource();                 // slot 000
    virtual const char* getName() override;             // slot 003  retail: sub_140cc01a0
    virtual void getImportsExports(void* impOut, void* expOut) override; // slot 005  retail: sub_140cc0290
    virtual void* getContentsPointer(const char* typeName, hkTypeInfoRegistry* typeRegistry) override; // slot 006  retail: sub_140cc02a0
    virtual const char* getContentsTypeName() override; // slot 007  retail: sub_140cc0360
    virtual void* stealContentsPointer(const char* typeName, hkTypeInfoRegistry* typeRegistry); // slot 008

    // flat union member was: const hkObjectResource_vtbl* vtbl;            // classhdr: vtable access

    clib::hkVariantOf topLevelObject;         // 10
    hkClassNameRegistry* classRegistry;       // 20
    hkTypeInfoRegistry* typeRegistry;         // 28
};

static_assert(sizeof(hkObjectResource) == 0x30, "hkObjectResource layout");
static_assert(offsetof(hkObjectResource, memSizeAndFlags) == 0x08, "hkObjectResource layout");
static_assert(offsetof(hkObjectResource, referenceCount) == 0x0A, "hkObjectResource layout");
static_assert(offsetof(hkObjectResource, topLevelObject) == 0x10, "hkObjectResource layout");
static_assert(offsetof(hkObjectResource, classRegistry) == 0x20, "hkObjectResource layout");
static_assert(offsetof(hkObjectResource, typeRegistry) == 0x28, "hkObjectResource layout");
