// hkPooledAllocator -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkMemoryAllocator;
struct hkPooledAllocator;

struct hkPooledAllocator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkPooledAllocator* self, unsigned int flags);
    /* 001 */ void* (*blockAlloc)(hkPooledAllocator* self, int32_t numBytes);
    /* 002 */ void (*blockFree)(hkPooledAllocator* self, void* ptr, int32_t numBytes);
    /* 003 */ void* (*bufAlloc)(hkPooledAllocator* self, void* reqNumBytesInOut);
    /* 004 */ void (*bufFree)(hkPooledAllocator* self, void* ptr, int32_t numBytes);
    /* 005 */ void* (*bufRealloc)(hkPooledAllocator* self, void* pold, int32_t oldNumBytes, void* reqNumBytesInOut);
    /* 006 */ void (*blockAllocBatch)(hkPooledAllocator* self, void* ptrsOut, int32_t numPtrs, int32_t blockSize);
    /* 007 */ void (*blockFreeBatch)(hkPooledAllocator* self, void* ptrsIn, int32_t numPtrs, int32_t blockSize);
    /* 008 */ void (*getMemoryStatistics)(hkPooledAllocator* self, void* usage);
    /* 009 */ int32_t (*getAllocatedSize)(hkPooledAllocator* self, void* obj, int32_t numBytes);
    /* 00A */ void (*resetPeakMemoryStatistics)(hkPooledAllocator* self);
};
static_assert(sizeof(hkPooledAllocator_vtbl) == 0x58, "hkPooledAllocator vtable");

struct hkPooledAllocator : public hkMemoryAllocator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkPooledAllocator();                // slot 000
    virtual void* blockAlloc(int32_t numBytes) override; // slot 001  retail: sub_140c76d00
    virtual void blockFree(void* ptr, int32_t numBytes) override; // slot 002  retail: sub_140c76e80
    virtual void getMemoryStatistics(void* usage) override; // slot 008  retail: sub_140c76ee0
    virtual int32_t getAllocatedSize(void* obj, int32_t numBytes) override; // slot 009  retail: sub_140c76f20

    // flat union member was: const hkPooledAllocator_vtbl* vtbl;           // classhdr: vtable access

    void* curPtr;                             // 08
    int32_t curBytesLeft;                     // 10
    int32_t statsAllocated;                   // 14
    int32_t statsUsed;                        // 18
    int32_t statsPeak;                        // 1C
    hkMemoryAllocator* internal;              // 20
    hkMemoryAllocator* large;                 // 28
    hkMemoryAllocator* block;                 // 30
    int32_t blockSize;                        // 38
    unsigned char _pad_3C[0x4];
    clib::hkMapOf largeAllocs;                // 40
    clib::hkArrayOf<void*> blockAllocs;       // 50

    // ---- class methods ----
    SKD_METHOD uint64_t getAllocatedSize_140c76f20(void* a2__p, int numBytes /* src: GUESS (medium) */); // sub_140c76f20
};

static_assert(sizeof(hkPooledAllocator) == 0x60, "hkPooledAllocator layout");
static_assert(offsetof(hkPooledAllocator, curPtr) == 0x08, "hkPooledAllocator layout");
static_assert(offsetof(hkPooledAllocator, curBytesLeft) == 0x10, "hkPooledAllocator layout");
static_assert(offsetof(hkPooledAllocator, statsAllocated) == 0x14, "hkPooledAllocator layout");
static_assert(offsetof(hkPooledAllocator, statsUsed) == 0x18, "hkPooledAllocator layout");
static_assert(offsetof(hkPooledAllocator, statsPeak) == 0x1C, "hkPooledAllocator layout");
static_assert(offsetof(hkPooledAllocator, internal) == 0x20, "hkPooledAllocator layout");
static_assert(offsetof(hkPooledAllocator, large) == 0x28, "hkPooledAllocator layout");
static_assert(offsetof(hkPooledAllocator, block) == 0x30, "hkPooledAllocator layout");
static_assert(offsetof(hkPooledAllocator, blockSize) == 0x38, "hkPooledAllocator layout");
static_assert(offsetof(hkPooledAllocator, largeAllocs) == 0x40, "hkPooledAllocator layout");
static_assert(offsetof(hkPooledAllocator, blockAllocs) == 0x50, "hkPooledAllocator layout");
