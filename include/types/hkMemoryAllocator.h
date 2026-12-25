// hkMemoryAllocator -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkMemoryAllocator;

struct hkMemoryAllocator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkMemoryAllocator* self, unsigned int flags);
    /* 001 */ void* (*blockAlloc)(hkMemoryAllocator* self, int32_t numBytes);
    /* 002 */ void (*blockFree)(hkMemoryAllocator* self, void* ptr, int32_t numBytes);
    /* 003 */ void* (*bufAlloc)(hkMemoryAllocator* self, void* reqNumBytesInOut);
    /* 004 */ void (*bufFree)(hkMemoryAllocator* self, void* ptr, int32_t numBytes);
    /* 005 */ void* (*bufRealloc)(hkMemoryAllocator* self, void* pold, int32_t oldNumBytes, void* reqNumBytesInOut);
    /* 006 */ void (*blockAllocBatch)(hkMemoryAllocator* self, void* ptrsOut, int32_t numPtrs, int32_t blockSize);
    /* 007 */ void (*blockFreeBatch)(hkMemoryAllocator* self, void* ptrsIn, int32_t numPtrs, int32_t blockSize);
    /* 008 */ void (*getMemoryStatistics)(hkMemoryAllocator* self, void* usage);
    /* 009 */ int32_t (*getAllocatedSize)(hkMemoryAllocator* self, void* obj, int32_t numBytes);
    /* 00A */ void (*resetPeakMemoryStatistics)(hkMemoryAllocator* self);
};
static_assert(sizeof(hkMemoryAllocator_vtbl) == 0x58, "hkMemoryAllocator vtable");

struct hkMemoryAllocator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkMemoryAllocator();                // slot 000
    virtual void* blockAlloc(int32_t numBytes);         // slot 001
    virtual void blockFree(void* ptr, int32_t numBytes); // slot 002
    virtual void* bufAlloc(void* reqNumBytesInOut);     // slot 003
    virtual void bufFree(void* ptr, int32_t numBytes);  // slot 004
    virtual void* bufRealloc(void* pold, int32_t oldNumBytes, void* reqNumBytesInOut); // slot 005
    virtual void blockAllocBatch(void* ptrsOut, int32_t numPtrs, int32_t blockSize); // slot 006
    virtual void blockFreeBatch(void* ptrsIn, int32_t numPtrs, int32_t blockSize); // slot 007
    virtual void getMemoryStatistics(void* usage);      // slot 008
    virtual int32_t getAllocatedSize(void* obj, int32_t numBytes); // slot 009
    virtual void resetPeakMemoryStatistics();           // slot 00A

    // flat union member was: const hkMemoryAllocator_vtbl* vtbl;           // classhdr: vtable access

};

static_assert(sizeof(hkMemoryAllocator) == 0x8, "hkMemoryAllocator layout");
