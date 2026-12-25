// hkContainerTempAllocator::Allocator -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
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
#include "types/_hk.h"
#include "types/hkMemoryAllocator.h"

struct hkContainerTempAllocator__Allocator;

struct hkContainerTempAllocator__Allocator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkContainerTempAllocator__Allocator* self, unsigned int flags);
    /* 001 */ void* (*blockAlloc)(hkContainerTempAllocator__Allocator* self, int32_t numBytes);
    /* 002 */ void (*blockFree)(hkContainerTempAllocator__Allocator* self, void* ptr, int32_t numBytes);
    /* 003 */ void* (*bufAlloc)(hkContainerTempAllocator__Allocator* self, void* reqNumBytesInOut);
    /* 004 */ void (*bufFree)(hkContainerTempAllocator__Allocator* self, void* ptr, int32_t numBytes);
    /* 005 */ void* (*bufRealloc)(hkContainerTempAllocator__Allocator* self, void* pold, int32_t oldNumBytes, void* reqNumBytesInOut);
    /* 006 */ void (*blockAllocBatch)(hkContainerTempAllocator__Allocator* self, void* ptrsOut, int32_t numPtrs, int32_t blockSize);
    /* 007 */ void (*blockFreeBatch)(hkContainerTempAllocator__Allocator* self, void* ptrsIn, int32_t numPtrs, int32_t blockSize);
    /* 008 */ void (*getMemoryStatistics)(hkContainerTempAllocator__Allocator* self, void* usage);
    /* 009 */ int32_t (*getAllocatedSize)(hkContainerTempAllocator__Allocator* self, void* obj, int32_t numBytes);
    /* 00A */ void (*resetPeakMemoryStatistics)(hkContainerTempAllocator__Allocator* self);
};
static_assert(sizeof(hkContainerTempAllocator__Allocator_vtbl) == 0x58, "hkContainerTempAllocator__Allocator vtable");

struct hkContainerTempAllocator__Allocator : public hkMemoryAllocator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkContainerTempAllocator__Allocator(); // slot 000
    virtual void* blockAlloc(int32_t numBytes) override; // slot 001  retail: sub_140aa3a90
    virtual void blockFree(void* ptr, int32_t numBytes) override; // slot 002  retail: sub_140aa3ac0
    virtual void* bufAlloc(void* reqNumBytesInOut) override; // slot 003  retail: sub_140aa3b00
    virtual void bufFree(void* ptr, int32_t numBytes) override; // slot 004  retail: sub_140aa3b30
    virtual void getMemoryStatistics(void* usage) override; // slot 008  retail: sub_140aa3b70
    virtual int32_t getAllocatedSize(void* obj, int32_t numBytes) override; // slot 009  retail: sub_140aa3ba0

    // flat union member was: const hkContainerTempAllocator__Allocator_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkContainerTempAllocator__Allocator) == 0x8, "hkContainerTempAllocator__Allocator layout");
