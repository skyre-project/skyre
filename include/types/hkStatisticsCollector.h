// hkStatisticsCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkClass;
struct hkReferencedObject;
struct hkVtableClassRegistry;
struct hkStatisticsCollector;

struct hkStatisticsCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkStatisticsCollector* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkStatisticsCollector* self);
    /* 002 */ void (*calcContentStatistics)(hkStatisticsCollector* self, void* collector, void* class_);
    /* 003 */ void (*addReferencedObject)(hkStatisticsCollector* self, const char* fieldName, hkReferencedObject* obj, int32_t flags);
    /* 004 */ void (*addObject)(hkStatisticsCollector* self, hkClass* cls, const char* fieldName, void* obj, int32_t flags);
    /* 005 */ void (*addChunk)(hkStatisticsCollector* self, int32_t type, const char* name, void* chunkAddress, int32_t usedSize, int32_t allocatedSize);
    /* 006 */ void (*pushDir)(hkStatisticsCollector* self, const char* dirName);
    /* 007 */ void (*popDir)(hkStatisticsCollector* self);
};
static_assert(sizeof(hkStatisticsCollector_vtbl) == 0x40, "hkStatisticsCollector vtable");

struct hkStatisticsCollector : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkStatisticsCollector();            // slot 000
    virtual void addReferencedObject(const char* fieldName, hkReferencedObject* obj, int32_t flags); // slot 003
    virtual void addObject(hkClass* cls, const char* fieldName, void* obj, int32_t flags); // slot 004
    virtual void addChunk(int32_t type, const char* name, void* chunkAddress, int32_t usedSize, int32_t allocatedSize); // slot 005
    virtual void pushDir(const char* dirName);          // slot 006
    virtual void popDir();                              // slot 007

    // flat union member was: const hkStatisticsCollector_vtbl* vtbl;       // classhdr: vtable access

    void* clientData;                         // 10
    hkVtableClassRegistry* vtblRegistry;      // 18
    bool includeUnmanagedArrayMemory;         // 20
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(hkStatisticsCollector) == 0x28, "hkStatisticsCollector layout");
static_assert(offsetof(hkStatisticsCollector, memSizeAndFlags) == 0x08, "hkStatisticsCollector layout");
static_assert(offsetof(hkStatisticsCollector, referenceCount) == 0x0A, "hkStatisticsCollector layout");
static_assert(offsetof(hkStatisticsCollector, clientData) == 0x10, "hkStatisticsCollector layout");
static_assert(offsetof(hkStatisticsCollector, vtblRegistry) == 0x18, "hkStatisticsCollector layout");
static_assert(offsetof(hkStatisticsCollector, includeUnmanagedArrayMemory) == 0x20, "hkStatisticsCollector layout");
