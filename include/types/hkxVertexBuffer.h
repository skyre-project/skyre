// hkxVertexBuffer -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272cc0), bases from its RTTI.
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
#include "types/hkxVertexBuffer__VertexData.h"
#include "types/hkxVertexDescription.h"
#include "types/hkReferencedObject.h"

struct hkxVertexBuffer;

struct hkxVertexBuffer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxVertexBuffer* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxVertexBuffer* self);
    /* 002 */ void (*calcContentStatistics)(hkxVertexBuffer* self, void* collector, void* class_);
};
static_assert(sizeof(hkxVertexBuffer_vtbl) == 0x18, "hkxVertexBuffer vtable");

struct hkxVertexBuffer : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxVertexBuffer();                  // slot 000

    // flat union member was: const hkxVertexBuffer_vtbl* vtbl;             // classhdr: vtable access

    hkxVertexBuffer__VertexData data;         // 10
    hkxVertexDescription desc;                // 78

    // ---- class methods ----
    SKD_METHOD char* getVertexDataPtr(void* element__p); // sub_140ca3af0
};

static_assert(sizeof(hkxVertexBuffer) == 0x88, "hkxVertexBuffer layout");
static_assert(offsetof(hkxVertexBuffer, memSizeAndFlags) == 0x08, "hkxVertexBuffer layout");
static_assert(offsetof(hkxVertexBuffer, referenceCount) == 0x0A, "hkxVertexBuffer layout");
static_assert(offsetof(hkxVertexBuffer, data) == 0x10, "hkxVertexBuffer layout");
static_assert(offsetof(hkxVertexBuffer, desc) == 0x78, "hkxVertexBuffer layout");
