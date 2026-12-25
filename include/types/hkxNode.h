// hkxNode -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432722d0), bases from its RTTI.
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
struct hkxNode__AnnotationData;
struct hkxNode;

struct hkxNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxNode* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxNode* self);
    /* 002 */ void (*calcContentStatistics)(hkxNode* self, void* collector, void* class_);
};
static_assert(sizeof(hkxNode_vtbl) == 0x18, "hkxNode vtable");

struct hkxNode : public hkxAttributeHolder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxNode();                          // slot 000

    // flat union member was: const hkxNode_vtbl* vtbl;                     // classhdr: vtable access

    clib::hkStringPtr name;                   // 20
    clib::hkVariantOf* object;                // 28  // src: HAVOK_SDK (type)
    clib::hkArrayOf<clib::hkMatrix4f> keyFrames; // 30
    clib::hkArrayOf<hkxNode*> children;       // 40
    clib::hkArrayOf<hkxNode__AnnotationData> annotations; // 50
    clib::hkStringPtr userProperties;         // 60
    bool selected;                            // 68
    unsigned char _pad_69[0x7];
};

static_assert(sizeof(hkxNode) == 0x70, "hkxNode layout");
static_assert(offsetof(hkxNode, memSizeAndFlags) == 0x08, "hkxNode layout");
static_assert(offsetof(hkxNode, referenceCount) == 0x0A, "hkxNode layout");
static_assert(offsetof(hkxNode, attributeGroups) == 0x10, "hkxNode layout");
static_assert(offsetof(hkxNode, name) == 0x20, "hkxNode layout");
static_assert(offsetof(hkxNode, object) == 0x28, "hkxNode layout");
static_assert(offsetof(hkxNode, keyFrames) == 0x30, "hkxNode layout");
static_assert(offsetof(hkxNode, children) == 0x40, "hkxNode layout");
static_assert(offsetof(hkxNode, annotations) == 0x50, "hkxNode layout");
static_assert(offsetof(hkxNode, userProperties) == 0x60, "hkxNode layout");
static_assert(offsetof(hkxNode, selected) == 0x68, "hkxNode layout");
