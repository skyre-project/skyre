// ?A0x3dffdcb0::bhkLifoAllocator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkMemoryAllocator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkMemoryAllocator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkMemoryAllocator.h"

struct _A0x3dffdcb0__bhkLifoAllocator;

struct _A0x3dffdcb0__bhkLifoAllocator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x3dffdcb0__bhkLifoAllocator* self, unsigned int flags);
    /* 001 */ void* (*blockAlloc)(_A0x3dffdcb0__bhkLifoAllocator* self, int32_t numBytes);
    /* 002 */ void (*blockFree)(_A0x3dffdcb0__bhkLifoAllocator* self, void* ptr, int32_t numBytes);
    /* 003 */ void* (*bufAlloc)(_A0x3dffdcb0__bhkLifoAllocator* self, void* reqNumBytesInOut);
    /* 004 */ void (*bufFree)(_A0x3dffdcb0__bhkLifoAllocator* self, void* ptr, int32_t numBytes);
    /* 005 */ void* (*bufRealloc)(_A0x3dffdcb0__bhkLifoAllocator* self, void* pold, int32_t oldNumBytes, void* reqNumBytesInOut);
    /* 006 */ void (*blockAllocBatch)(_A0x3dffdcb0__bhkLifoAllocator* self, void* ptrsOut, int32_t numPtrs, int32_t blockSize);
    /* 007 */ void (*blockFreeBatch)(_A0x3dffdcb0__bhkLifoAllocator* self, void* ptrsIn, int32_t numPtrs, int32_t blockSize);
    /* 008 */ void (*getMemoryStatistics)(_A0x3dffdcb0__bhkLifoAllocator* self, void* usage);
    /* 009 */ int32_t (*getAllocatedSize)(_A0x3dffdcb0__bhkLifoAllocator* self, void* obj, int32_t numBytes);
    /* 00A */ void (*resetPeakMemoryStatistics)(_A0x3dffdcb0__bhkLifoAllocator* self);
};
static_assert(sizeof(_A0x3dffdcb0__bhkLifoAllocator_vtbl) == 0x58, "_A0x3dffdcb0__bhkLifoAllocator vtable");

struct _A0x3dffdcb0__bhkLifoAllocator : public hkMemoryAllocator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x3dffdcb0__bhkLifoAllocator();   // slot 000
    virtual void* blockAlloc(int32_t numBytes) override; // slot 001  retail: sub_1410a0bc0
    virtual void blockFree(void* ptr, int32_t numBytes) override; // slot 002  retail: sub_1410a0c10
    virtual void getMemoryStatistics(void* usage) override; // slot 008  retail: sub_1410a0c60
    virtual int32_t getAllocatedSize(void* obj, int32_t numBytes) override; // slot 009  retail: sub_1410a0c70

    // flat union member was: const _A0x3dffdcb0__bhkLifoAllocator_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x3dffdcb0__bhkLifoAllocator) == 0x8, "_A0x3dffdcb0__bhkLifoAllocator layout");
