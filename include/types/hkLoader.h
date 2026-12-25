// hkLoader -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkResource;
struct hkRootLevelContainer;
struct hkStreamReader;
struct hkTypeInfoRegistry;
struct hkLoader;

struct hkLoader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkLoader* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkLoader* self);
    /* 002 */ void (*calcContentStatistics)(hkLoader* self, void* collector, void* class_);
    /* 003 */ void* (*load)(hkLoader* self, hkStreamReader* reader, hkClass* expectedTopLevelClass, hkTypeInfoRegistry* finish);
    /* 004 */ void* (*load_4)(hkLoader* self, const char* filename, hkClass* expectedTopLevelClass, hkTypeInfoRegistry* finish);
    /* 005 */ void* (*load_5)(hkLoader* self, hkStreamReader* reader, hkClass* expectedTopLevelClass);
    /* 006 */ void* (*load_6)(hkLoader* self, const char* filename, hkClass* expectedTopLevelClass);
    /* 007 */ hkRootLevelContainer* (*load_7)(hkLoader* self, hkStreamReader* reader, hkTypeInfoRegistry* finish);
    /* 008 */ hkRootLevelContainer* (*load_8)(hkLoader* self, const char* filename, hkTypeInfoRegistry* finish);
    /* 009 */ hkRootLevelContainer* (*load_9)(hkLoader* self, hkStreamReader* reader);
    /* 00A */ hkRootLevelContainer* (*load_A)(hkLoader* self, const char* filename);
};
static_assert(sizeof(hkLoader_vtbl) == 0x58, "hkLoader vtable");

struct hkLoader : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkLoader();                         // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140c3c6a0
    virtual void* load(hkStreamReader* reader, hkClass* expectedTopLevelClass, hkTypeInfoRegistry* finish); // slot 003
    virtual void* load_4(const char* filename, hkClass* expectedTopLevelClass, hkTypeInfoRegistry* finish); // slot 004
    virtual void* load_5(hkStreamReader* reader, hkClass* expectedTopLevelClass); // slot 005
    virtual void* load_6(const char* filename, hkClass* expectedTopLevelClass); // slot 006
    virtual hkRootLevelContainer* load_7(hkStreamReader* reader, hkTypeInfoRegistry* finish); // slot 007
    virtual hkRootLevelContainer* load_8(const char* filename, hkTypeInfoRegistry* finish); // slot 008
    virtual hkRootLevelContainer* load_9(hkStreamReader* reader); // slot 009
    virtual hkRootLevelContainer* load_A(const char* filename); // slot 00A

    // flat union member was: const hkLoader_vtbl* vtbl;                    // classhdr: vtable access

    clib::hkArrayOf<hkResource*> loadedData;  // 10
};

static_assert(sizeof(hkLoader) == 0x20, "hkLoader layout");
static_assert(offsetof(hkLoader, memSizeAndFlags) == 0x08, "hkLoader layout");
static_assert(offsetof(hkLoader, referenceCount) == 0x0A, "hkLoader layout");
static_assert(offsetof(hkLoader, loadedData) == 0x10, "hkLoader layout");
