// hkpSingleShapeContainer -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432625e0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpShapeContainer at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpShapeContainer=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpShapeContainer.h"

struct hkpShape;
struct hkpSingleShapeContainer;

struct hkpSingleShapeContainer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSingleShapeContainer* self, unsigned int flags);
    /* 001 */ int32_t (*getNumChildShapes)(hkpSingleShapeContainer* self);
    /* 002 */ void* getFirstKey;  // src: HAVOK_SDK
    /* 003 */ void* getNextKey;  // src: HAVOK_SDK
    /* 004 */ void* getCollisionFilterInfo;  // src: HAVOK_SDK
    /* 005 */ void* getChildShape;  // src: HAVOK_SDK
    /* 006 */ bool (*isWeldingEnabled)(hkpSingleShapeContainer* self);
};
static_assert(sizeof(hkpSingleShapeContainer_vtbl) == 0x38, "hkpSingleShapeContainer vtable");

struct hkpSingleShapeContainer : public hkpShapeContainer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSingleShapeContainer();          // slot 000
    virtual int32_t getNumChildShapes() override;       // slot 001  retail: sub_140b36fc0
    virtual void getFirstKey() override;                // slot 002  retail: sub_140b36fa0
    virtual void getNextKey() override;                 // slot 003  retail: sub_140b36fb0
    virtual void getChildShape() override;              // slot 005  retail: sub_140b3e710

    // flat union member was: const hkpSingleShapeContainer_vtbl* vtbl;     // classhdr: vtable access

    hkpShape* childShape;                     // 08
};

static_assert(sizeof(hkpSingleShapeContainer) == 0x10, "hkpSingleShapeContainer layout");
static_assert(offsetof(hkpSingleShapeContainer, childShape) == 0x08, "hkpSingleShapeContainer layout");
