// hkTypeInfoRegistry -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkTypeInfo;
struct hkTypeInfoRegistry;

struct hkTypeInfoRegistry_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkTypeInfoRegistry* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkTypeInfoRegistry* self);
    /* 002 */ void (*calcContentStatistics)(hkTypeInfoRegistry* self, void* collector, void* class_);
    /* 003 */ void (*registerTypeInfo)(hkTypeInfoRegistry* self, hkTypeInfo* info);
    /* 004 */ hkTypeInfo* (*finishLoadedObject)(hkTypeInfoRegistry* self, void* obj, const char* className);
    /* 005 */ hkTypeInfo* (*cleanupLoadedObject)(hkTypeInfoRegistry* self, void* obj, const char* className);
    /* 006 */ void (*merge)(hkTypeInfoRegistry* self, hkTypeInfoRegistry* mergeFrom);
    /* 007 */ hkTypeInfo* (*getTypeInfo)(hkTypeInfoRegistry* self, const char* typeName);
};
static_assert(sizeof(hkTypeInfoRegistry_vtbl) == 0x40, "hkTypeInfoRegistry vtable");

struct hkTypeInfoRegistry : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkTypeInfoRegistry();               // slot 000
    virtual void registerTypeInfo(hkTypeInfo* info);    // slot 003
    virtual hkTypeInfo* finishLoadedObject(void* obj, const char* className); // slot 004
    virtual hkTypeInfo* cleanupLoadedObject(void* obj, const char* className); // slot 005
    virtual void merge(hkTypeInfoRegistry* mergeFrom);  // slot 006
    virtual hkTypeInfo* getTypeInfo(const char* typeName); // slot 007

    // flat union member was: const hkTypeInfoRegistry_vtbl* vtbl;          // classhdr: vtable access

    unsigned char map[0x18];                           // 10
    int32_t finishFlag;                       // 28
    int32_t informMemoryTracker;              // 2C
};

static_assert(sizeof(hkTypeInfoRegistry) == 0x30, "hkTypeInfoRegistry layout");
static_assert(offsetof(hkTypeInfoRegistry, memSizeAndFlags) == 0x08, "hkTypeInfoRegistry layout");
static_assert(offsetof(hkTypeInfoRegistry, referenceCount) == 0x0A, "hkTypeInfoRegistry layout");
static_assert(offsetof(hkTypeInfoRegistry, map) == 0x10, "hkTypeInfoRegistry layout");
static_assert(offsetof(hkTypeInfoRegistry, finishFlag) == 0x28, "hkTypeInfoRegistry layout");
static_assert(offsetof(hkTypeInfoRegistry, informMemoryTracker) == 0x2C, "hkTypeInfoRegistry layout");
