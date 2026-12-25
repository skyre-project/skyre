// hkpConvexPieceStreamData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265350), bases from its RTTI.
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

struct hkpConvexPieceStreamData;

struct hkpConvexPieceStreamData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConvexPieceStreamData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConvexPieceStreamData* self);
    /* 002 */ void (*calcContentStatistics)(hkpConvexPieceStreamData* self, void* collector, void* class_);
};
static_assert(sizeof(hkpConvexPieceStreamData_vtbl) == 0x18, "hkpConvexPieceStreamData vtable");

struct hkpConvexPieceStreamData : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConvexPieceStreamData();         // slot 000

    // flat union member was: const hkpConvexPieceStreamData_vtbl* vtbl;    // classhdr: vtable access

    clib::hkArrayOf<uint32_t> convexPieceStream; // 10
    clib::hkArrayOf<uint32_t> convexPieceOffsets; // 20
    clib::hkArrayOf<uint32_t> convexPieceSingleTriangles; // 30
};

static_assert(sizeof(hkpConvexPieceStreamData) == 0x40, "hkpConvexPieceStreamData layout");
static_assert(offsetof(hkpConvexPieceStreamData, memSizeAndFlags) == 0x08, "hkpConvexPieceStreamData layout");
static_assert(offsetof(hkpConvexPieceStreamData, referenceCount) == 0x0A, "hkpConvexPieceStreamData layout");
static_assert(offsetof(hkpConvexPieceStreamData, convexPieceStream) == 0x10, "hkpConvexPieceStreamData layout");
static_assert(offsetof(hkpConvexPieceStreamData, convexPieceOffsets) == 0x20, "hkpConvexPieceStreamData layout");
static_assert(offsetof(hkpConvexPieceStreamData, convexPieceSingleTriangles) == 0x30, "hkpConvexPieceStreamData layout");
