// hkNativeFileSystem -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkFileSystem at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkFileSystem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkFileSystem.h"

struct hkStreamReader;
struct hkStreamWriter;
struct hkNativeFileSystem;

struct hkNativeFileSystem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkNativeFileSystem* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkNativeFileSystem* self);
    /* 002 */ void (*calcContentStatistics)(hkNativeFileSystem* self, void* collector, void* class_);
    /* 003 */ hkStreamReader* (*openReader)(hkNativeFileSystem* self, const char* name);
    /* 004 */ hkStreamWriter* (*openWriter)(hkNativeFileSystem* self, const char* name);
    /* 005 */ int32_t (*listDirectory)(hkNativeFileSystem* self, const char* basePath, void* listingOut);
};
static_assert(sizeof(hkNativeFileSystem_vtbl) == 0x30, "hkNativeFileSystem vtable");

struct hkNativeFileSystem : public hkFileSystem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkNativeFileSystem();               // slot 000
    virtual hkStreamReader* openReader(const char* name) override; // slot 003  retail: sub_140aa6210
    virtual hkStreamWriter* openWriter(const char* name) override; // slot 004  retail: sub_140aa6330
    virtual int32_t listDirectory(const char* basePath, void* listingOut) override; // slot 005  retail: sub_1403fefe0

    // flat union member was: const hkNativeFileSystem_vtbl* vtbl;          // classhdr: vtable access

};

static_assert(sizeof(hkNativeFileSystem) == 0x10, "hkNativeFileSystem layout");
static_assert(offsetof(hkNativeFileSystem, memSizeAndFlags) == 0x08, "hkNativeFileSystem layout");
static_assert(offsetof(hkNativeFileSystem, referenceCount) == 0x0A, "hkNativeFileSystem layout");
