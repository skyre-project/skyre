// IConvexOverlapImpl::ShapeBridge -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IConvexOverlapImpl__ShapeBridge.cpp;
// keep it in step with the class file.
// REAL BASES: hkGskShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkGskShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkGskShape.h"

struct IConvexOverlapImpl__ShapeBridge;

struct IConvexOverlapImpl__ShapeBridge_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* getSupportingVertex;
    /* 002 */ void* convertVertexIdsToVertices;
};
static_assert(sizeof(IConvexOverlapImpl__ShapeBridge_vtbl) == 0x18, "IConvexOverlapImpl__ShapeBridge vtable");

struct IConvexOverlapImpl__ShapeBridge : public hkGskShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IConvexOverlapImpl__ShapeBridge();  // slot 000
    virtual void getSupportingVertex() override;        // slot 001  retail: sub_141154100
    virtual void convertVertexIdsToVertices() override; // slot 002  retail: sub_141152ec0

    // flat union member was: const IConvexOverlapImpl__ShapeBridge_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IConvexOverlapImpl__ShapeBridge* Destruct_141151750(char flags /* src: GUESS (medium) */); // sub_141151750
    SKD_METHOD long long InvokeVf1WithConstant(long long unused2 /* src: GUESS (low) */, long long unused3 /* src: GUESS (low) */, long long context /* src: GUESS (low) */); // sub_141152ec0
};

static_assert(sizeof(IConvexOverlapImpl__ShapeBridge) == 0x8, "IConvexOverlapImpl__ShapeBridge layout");
