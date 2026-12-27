// IConvexOverlapImpl -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IConvexOverlapImpl.cpp;
// keep it in step with the class file.
// REAL BASES: hkgpMesh__IConvexOverlap at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkgpMesh__IConvexOverlap=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkgpMesh__IConvexOverlap.h"

struct IConvexOverlapImpl;

struct Opaque_1411525b0_ctx;  // classhdr: method type
struct Opaque_1411525b0_ctxExtra;  // classhdr: method type
struct Opaque_141153430_shapeA;  // classhdr: method type
struct Opaque_141153430_shapeB;  // classhdr: method type
struct IConvexOverlapImpl_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* distance;
    /* 002 */ void* checkOverlap;
};
static_assert(sizeof(IConvexOverlapImpl_vtbl) == 0x18, "IConvexOverlapImpl vtable");

struct IConvexOverlapImpl : public hkgpMesh__IConvexOverlap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IConvexOverlapImpl();               // slot 000
    virtual void distance() override;                   // slot 001  retail: sub_141153430
    virtual void checkOverlap() override;               // slot 002  retail: sub_1411525b0

    // flat union member was: const IConvexOverlapImpl_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IConvexOverlapImpl* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_141151590
    SKD_METHOD bool checkOverlap(Opaque_1411525b0_ctx* ctx /* src: GUESS (low) */, Opaque_1411525b0_ctxExtra* ctxExtra /* src: GUESS (low) */, float threshold /* src: GUESS (medium) */);      // sub_1411525b0
    SKD_METHOD float distance(Opaque_141153430_shapeA* shapeA /* src: GUESS (medium) */, Opaque_141153430_shapeB* shapeB /* src: GUESS (medium) */, bool skipFlag /* src: GUESS (low) */);           // sub_141153430
};

static_assert(sizeof(IConvexOverlapImpl) == 0x8, "IConvexOverlapImpl layout");
