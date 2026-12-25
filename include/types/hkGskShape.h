// hkGskShape -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkGskShape;

struct hkGskShape_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* getSupportingVertex;  // src: LE_MAP
    /* 002 */ void* convertVertexIdsToVertices;  // src: HAVOK_SDK
};
static_assert(sizeof(hkGskShape_vtbl) == 0x18, "hkGskShape vtable");

struct hkGskShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkGskShape();                       // slot 000
    virtual void getSupportingVertex();                 // slot 001  signature unknown
    virtual void convertVertexIdsToVertices();          // slot 002  signature unknown

    // flat union member was: const hkGskShape_vtbl* vtbl;                  // classhdr: vtable access

};

static_assert(sizeof(hkGskShape) == 0x8, "hkGskShape layout");
