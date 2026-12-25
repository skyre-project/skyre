// hkaSkeletonMapper -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270100), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkaSkeletonMapper/hkaSkeletonMapper.cpp;
// keep it in step with the class file.
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkaSkeletonMapperData.h"
#include "types/hkReferencedObject.h"

struct hkaSkeletonMapper;

struct hkaSkeletonMapperData;  // classhdr: method type
struct hkaSkeletonMapper_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaSkeletonMapper* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaSkeletonMapper* self);
    /* 002 */ void (*calcContentStatistics)(hkaSkeletonMapper* self, void* collector, void* class_);
};
static_assert(sizeof(hkaSkeletonMapper_vtbl) == 0x18, "hkaSkeletonMapper vtable");

struct hkaSkeletonMapper : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaSkeletonMapper();                // slot 000

    // flat union member was: const hkaSkeletonMapper_vtbl* vtbl;           // classhdr: vtable access

    hkaSkeletonMapperData mapping;            // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* sub_140beca00(hkaSkeletonMapperData* mapping /* src: FO4_PDB */ /* name src: FO4_PDB */); // sub_140beca00
};

static_assert(sizeof(hkaSkeletonMapper) == 0x90, "hkaSkeletonMapper layout");
static_assert(offsetof(hkaSkeletonMapper, memSizeAndFlags) == 0x08, "hkaSkeletonMapper layout");
static_assert(offsetof(hkaSkeletonMapper, referenceCount) == 0x0A, "hkaSkeletonMapper layout");
static_assert(offsetof(hkaSkeletonMapper, mapping) == 0x10, "hkaSkeletonMapper layout");
