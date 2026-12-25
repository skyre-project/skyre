// hkxMesh -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272b70), bases from its RTTI.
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

struct hkxMeshSection;
struct hkxMesh__UserChannelInfo;
struct hkxMesh;

struct hkxMesh_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxMesh* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxMesh* self);
    /* 002 */ void (*calcContentStatistics)(hkxMesh* self, void* collector, void* class_);
};
static_assert(sizeof(hkxMesh_vtbl) == 0x18, "hkxMesh vtable");

struct hkxMesh : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxMesh();                          // slot 000

    // flat union member was: const hkxMesh_vtbl* vtbl;                     // classhdr: vtable access

    clib::hkArrayOf<hkxMeshSection*> sections; // 10
    clib::hkArrayOf<hkxMesh__UserChannelInfo*> userChannelInfos; // 20
};

static_assert(sizeof(hkxMesh) == 0x30, "hkxMesh layout");
static_assert(offsetof(hkxMesh, memSizeAndFlags) == 0x08, "hkxMesh layout");
static_assert(offsetof(hkxMesh, referenceCount) == 0x0A, "hkxMesh layout");
static_assert(offsetof(hkxMesh, sections) == 0x10, "hkxMesh layout");
static_assert(offsetof(hkxMesh, userChannelInfos) == 0x20, "hkxMesh layout");
