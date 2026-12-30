// hkpMoppCachedShapeMediator -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpMoppMediator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpMoppMediator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpMoppMediator.h"

struct hkpMoppCachedShapeMediator;

struct hkpMoppCachedShapeMediator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMoppCachedShapeMediator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMoppCachedShapeMediator* self);
    /* 002 */ void (*calcContentStatistics)(hkpMoppCachedShapeMediator* self, void* collector, void* class_);
    /* 003 */ void* setSplittingPlaneDirections;  // src: FNV_XBOX_PDB
    /* 004 */ void* getNumPrimitives;  // src: LE_MAP
    /* 005 */ void* getPrimitives;  // src: FNV_XBOX_PDB
    /* 006 */ void* projectPrimitives;  // src: LE_MAP
    /* 007 */ void* findExtents;  // src: LE_MAP
    /* 008 */ void* splitPrimitive;  // src: LE_MAP
    /* 009 */ void* getPrimitiveProperties;  // src: LE_MAP
};
static_assert(sizeof(hkpMoppCachedShapeMediator_vtbl) == 0x50, "hkpMoppCachedShapeMediator vtable");

struct hkpMoppCachedShapeMediator : public hkpMoppMediator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMoppCachedShapeMediator();       // slot 000
    virtual void setSplittingPlaneDirections() override; // slot 003  retail: sub_141116c70
    virtual void getNumPrimitives() override;           // slot 004  retail: sub_141116d40
    virtual void getPrimitives() override;              // slot 005  retail: sub_141116d70
    virtual void projectPrimitives() override;          // slot 006  retail: sub_141116de0
    virtual void findExtents() override;                // slot 007  retail: sub_141116fc0
    virtual void splitPrimitive() override;             // slot 008  retail: sub_141116d50
    virtual void getPrimitiveProperties() override;     // slot 009  retail: sub_141117150

    // flat union member was: const hkpMoppCachedShapeMediator_vtbl* vtbl;  // classhdr: vtable access

    void* childBounds;                        // 10  // src: GUESS (confidence: medium) (per child minimum and maximum on each axis)
    uint32_t unk18;                           // 18
    uint32_t childBoundsCapacity;             // 1C  // src: GUESS (confidence: medium) (masked capacity used to free the bounds array)
    void* shapeContainer;                     // 20  // src: GUESS (confidence: medium) (container passed in, asked for its child shapes)
    uint32_t unk28;                           // 28
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(hkpMoppCachedShapeMediator) == 0x30, "hkpMoppCachedShapeMediator layout");
static_assert(offsetof(hkpMoppCachedShapeMediator, memSizeAndFlags) == 0x08, "hkpMoppCachedShapeMediator layout");
static_assert(offsetof(hkpMoppCachedShapeMediator, referenceCount) == 0x0A, "hkpMoppCachedShapeMediator layout");
static_assert(offsetof(hkpMoppCachedShapeMediator, childBounds) == 0x10, "hkpMoppCachedShapeMediator layout");
static_assert(offsetof(hkpMoppCachedShapeMediator, unk18) == 0x18, "hkpMoppCachedShapeMediator layout");
static_assert(offsetof(hkpMoppCachedShapeMediator, childBoundsCapacity) == 0x1C, "hkpMoppCachedShapeMediator layout");
static_assert(offsetof(hkpMoppCachedShapeMediator, shapeContainer) == 0x20, "hkpMoppCachedShapeMediator layout");
static_assert(offsetof(hkpMoppCachedShapeMediator, unk28) == 0x28, "hkpMoppCachedShapeMediator layout");
