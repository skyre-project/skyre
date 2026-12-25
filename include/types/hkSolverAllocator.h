// hkSolverAllocator -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
#include "types/hkSolverAllocator__Element.h"
#include "types/hkCriticalSection.h"
#include "types/hkMemoryAllocator.h"

struct hkSolverAllocator;

struct hkSolverAllocator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkSolverAllocator* self, unsigned int flags);
    /* 001 */ void* (*blockAlloc)(hkSolverAllocator* self, int32_t numBytes);
    /* 002 */ void (*blockFree)(hkSolverAllocator* self, void* ptr, int32_t numBytes);
    /* 003 */ void* (*bufAlloc)(hkSolverAllocator* self, void* reqNumBytesInOut);
    /* 004 */ void (*bufFree)(hkSolverAllocator* self, void* ptr, int32_t numBytes);
    /* 005 */ void* (*bufRealloc)(hkSolverAllocator* self, void* pold, int32_t oldNumBytes, void* reqNumBytesInOut);
    /* 006 */ void (*blockAllocBatch)(hkSolverAllocator* self, void* ptrsOut, int32_t numPtrs, int32_t blockSize);
    /* 007 */ void (*blockFreeBatch)(hkSolverAllocator* self, void* ptrsIn, int32_t numPtrs, int32_t blockSize);
    /* 008 */ void (*getMemoryStatistics)(hkSolverAllocator* self, void* usage);
    /* 009 */ int32_t (*getAllocatedSize)(hkSolverAllocator* self, void* obj, int32_t numBytes);
    /* 00A */ void (*resetPeakMemoryStatistics)(hkSolverAllocator* self);
};
static_assert(sizeof(hkSolverAllocator_vtbl) == 0x58, "hkSolverAllocator vtable");

struct hkSolverAllocator : public hkMemoryAllocator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkSolverAllocator();                // slot 000
    virtual void* blockAlloc(int32_t numBytes) override; // slot 001  retail: sub_1410e08f0
    virtual void blockFree(void* ptr, int32_t numBytes) override; // slot 002  retail: sub_1410e0930
    virtual void* bufAlloc(void* reqNumBytesInOut) override; // slot 003  retail: sub_1410e0950
    virtual void bufFree(void* ptr, int32_t numBytes) override; // slot 004  retail: sub_1410e0960
    virtual void getMemoryStatistics(void* usage) override; // slot 008  retail: sub_1410e0bb0
    virtual int32_t getAllocatedSize(void* obj, int32_t numBytes) override; // slot 009  retail: sub_1410e0dd0
    virtual void resetPeakMemoryStatistics() override;  // slot 00A  retail: sub_1410e0bf0

    // flat union member was: const hkSolverAllocator_vtbl* vtbl;           // classhdr: vtable access

    char* bufferStart;                        // 08
    char* bufferEnd;                          // 10
    char* currentEnd;                         // 18
    int32_t numAllocatedBlocks;               // 20
    unsigned char _pad_24[0x4];
    uint64_t peakUse;                         // 28
    clib::hkArrayOf<hkSolverAllocator__Element> freeElems; // 30
    hkSolverAllocator__Element elemsBuf[64];  // 40
    hkCriticalSection criticalSection;        // 440

    // ---- class methods ----
    SKD_METHOD void setBuffer(char* buffer /* src: GUESS (medium) */, int size /* src: GUESS (medium) */); // sub_1410e0820
    SKD_METHOD void blockFree_1410e0930(void* buffer__p, int size /* src: GUESS (medium) */); // sub_1410e0930
    SKD_METHOD bool canAllocSingleBlock(int size /* src: GUESS (medium) */); // sub_1410e0b90
};

static_assert(sizeof(hkSolverAllocator) == 0x468, "hkSolverAllocator layout");
static_assert(offsetof(hkSolverAllocator, bufferStart) == 0x08, "hkSolverAllocator layout");
static_assert(offsetof(hkSolverAllocator, bufferEnd) == 0x10, "hkSolverAllocator layout");
static_assert(offsetof(hkSolverAllocator, currentEnd) == 0x18, "hkSolverAllocator layout");
static_assert(offsetof(hkSolverAllocator, numAllocatedBlocks) == 0x20, "hkSolverAllocator layout");
static_assert(offsetof(hkSolverAllocator, peakUse) == 0x28, "hkSolverAllocator layout");
static_assert(offsetof(hkSolverAllocator, freeElems) == 0x30, "hkSolverAllocator layout");
static_assert(offsetof(hkSolverAllocator, elemsBuf) == 0x40, "hkSolverAllocator layout");
static_assert(offsetof(hkSolverAllocator, criticalSection) == 0x440, "hkSolverAllocator layout");
