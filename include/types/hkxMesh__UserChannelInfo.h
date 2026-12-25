// hkxMesh::UserChannelInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272af0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkxAttributeHolder at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkxAttributeHolder=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkxAttributeHolder.h"

struct hkxAttributeGroup;
struct hkxMesh__UserChannelInfo;

struct hkxMesh__UserChannelInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxMesh__UserChannelInfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxMesh__UserChannelInfo* self);
    /* 002 */ void (*calcContentStatistics)(hkxMesh__UserChannelInfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkxMesh__UserChannelInfo_vtbl) == 0x18, "hkxMesh__UserChannelInfo vtable");

struct hkxMesh__UserChannelInfo : public hkxAttributeHolder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxMesh__UserChannelInfo();         // slot 000

    // flat union member was: const hkxMesh__UserChannelInfo_vtbl* vtbl;    // classhdr: vtable access

    clib::hkStringPtr name;                   // 20
    clib::hkStringPtr className;              // 28
};

static_assert(sizeof(hkxMesh__UserChannelInfo) == 0x30, "hkxMesh__UserChannelInfo layout");
static_assert(offsetof(hkxMesh__UserChannelInfo, memSizeAndFlags) == 0x08, "hkxMesh__UserChannelInfo layout");
static_assert(offsetof(hkxMesh__UserChannelInfo, referenceCount) == 0x0A, "hkxMesh__UserChannelInfo layout");
static_assert(offsetof(hkxMesh__UserChannelInfo, attributeGroups) == 0x10, "hkxMesh__UserChannelInfo layout");
static_assert(offsetof(hkxMesh__UserChannelInfo, name) == 0x20, "hkxMesh__UserChannelInfo layout");
static_assert(offsetof(hkxMesh__UserChannelInfo, className) == 0x28, "hkxMesh__UserChannelInfo layout");
