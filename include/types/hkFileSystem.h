// hkFileSystem -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkStreamReader;
struct hkStreamWriter;
struct hkFileSystem;

struct hkFileSystem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkFileSystem* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkFileSystem* self);
    /* 002 */ void (*calcContentStatistics)(hkFileSystem* self, void* collector, void* class_);
    /* 003 */ hkStreamReader* (*openReader)(hkFileSystem* self, const char* name);
    /* 004 */ hkStreamWriter* (*openWriter)(hkFileSystem* self, const char* name);
    /* 005 */ int32_t (*listDirectory)(hkFileSystem* self, const char* basePath, void* listingOut);
};
static_assert(sizeof(hkFileSystem_vtbl) == 0x30, "hkFileSystem vtable");

struct hkFileSystem : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkFileSystem();                     // slot 000
    virtual hkStreamReader* openReader(const char* name); // slot 003
    virtual hkStreamWriter* openWriter(const char* name); // slot 004
    virtual int32_t listDirectory(const char* basePath, void* listingOut); // slot 005

    // flat union member was: const hkFileSystem_vtbl* vtbl;                // classhdr: vtable access

};

static_assert(sizeof(hkFileSystem) == 0x10, "hkFileSystem layout");
static_assert(offsetof(hkFileSystem, memSizeAndFlags) == 0x08, "hkFileSystem layout");
static_assert(offsetof(hkFileSystem, referenceCount) == 0x0A, "hkFileSystem layout");
