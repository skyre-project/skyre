// hkxIndexBuffer -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272a70), bases from its RTTI.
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
#include "types/hkReferencedObject.h"

struct hkxIndexBuffer;

struct hkxIndexBuffer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxIndexBuffer* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxIndexBuffer* self);
    /* 002 */ void (*calcContentStatistics)(hkxIndexBuffer* self, void* collector, void* class_);
};
static_assert(sizeof(hkxIndexBuffer_vtbl) == 0x18, "hkxIndexBuffer vtable");

struct hkxIndexBuffer : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxIndexBuffer();                   // slot 000

    // flat union member was: const hkxIndexBuffer_vtbl* vtbl;              // classhdr: vtable access

    int8_t indexType;                         // 10
    unsigned char _pad_11[0x7];
    clib::hkArrayOf<uint16_t> indices16;      // 18
    clib::hkArrayOf<uint32_t> indices32;      // 28
    uint32_t vertexBaseOffset;                // 38
    uint32_t length;                          // 3C
};

static_assert(sizeof(hkxIndexBuffer) == 0x40, "hkxIndexBuffer layout");
static_assert(offsetof(hkxIndexBuffer, memSizeAndFlags) == 0x08, "hkxIndexBuffer layout");
static_assert(offsetof(hkxIndexBuffer, referenceCount) == 0x0A, "hkxIndexBuffer layout");
static_assert(offsetof(hkxIndexBuffer, indexType) == 0x10, "hkxIndexBuffer layout");
static_assert(offsetof(hkxIndexBuffer, indices16) == 0x18, "hkxIndexBuffer layout");
static_assert(offsetof(hkxIndexBuffer, indices32) == 0x28, "hkxIndexBuffer layout");
static_assert(offsetof(hkxIndexBuffer, vertexBaseOffset) == 0x38, "hkxIndexBuffer layout");
static_assert(offsetof(hkxIndexBuffer, length) == 0x3C, "hkxIndexBuffer layout");
