// hkpMoppShapeMediator -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkpMoppShapeMediator;

struct hkpMoppShapeMediator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMoppShapeMediator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMoppShapeMediator* self);
    /* 002 */ void (*calcContentStatistics)(hkpMoppShapeMediator* self, void* collector, void* class_);
    /* 003 */ void* setSplittingPlaneDirections;  // src: LE_MAP
    /* 004 */ void* getNumPrimitives;  // src: LE_MAP
    /* 005 */ void* getPrimitives;  // src: FNV_XBOX_PDB
    /* 006 */ void* projectPrimitives;  // src: FNV_XBOX_PDB
    /* 007 */ void* findExtents;  // src: FNV_XBOX_PDB
    /* 008 */ void* splitPrimitive;  // src: LE_MAP
    /* 009 */ void* getPrimitiveProperties;  // src: LE_MAP
};
static_assert(sizeof(hkpMoppShapeMediator_vtbl) == 0x50, "hkpMoppShapeMediator vtable");

struct hkpMoppShapeMediator : public hkpMoppMediator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMoppShapeMediator();             // slot 000
    virtual void setSplittingPlaneDirections() override; // slot 003  retail: sub_1411166b0
    virtual void getNumPrimitives() override;           // slot 004  retail: sub_1411166c0
    virtual void getPrimitives() override;              // slot 005  retail: sub_1411166f0
    virtual void projectPrimitives() override;          // slot 006  retail: sub_141116760
    virtual void findExtents() override;                // slot 007  retail: sub_1411168f0
    virtual void splitPrimitive() override;             // slot 008  retail: sub_1411166d0
    virtual void getPrimitiveProperties() override;     // slot 009  retail: sub_141116a80

    // flat union member was: const hkpMoppShapeMediator_vtbl* vtbl;        // classhdr: vtable access

    void* shapeContainer;                     // 10  // src: GUESS (confidence: medium) (container given to the constructor, asked for child shapes)
    int32_t unk18;                            // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(hkpMoppShapeMediator) == 0x20, "hkpMoppShapeMediator layout");
static_assert(offsetof(hkpMoppShapeMediator, memSizeAndFlags) == 0x08, "hkpMoppShapeMediator layout");
static_assert(offsetof(hkpMoppShapeMediator, referenceCount) == 0x0A, "hkpMoppShapeMediator layout");
static_assert(offsetof(hkpMoppShapeMediator, shapeContainer) == 0x10, "hkpMoppShapeMediator layout");
static_assert(offsetof(hkpMoppShapeMediator, unk18) == 0x18, "hkpMoppShapeMediator layout");
