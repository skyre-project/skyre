// hkLifoAllocator -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkLifoAllocator;

struct hkLifoAllocator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkLifoAllocator* self, unsigned int flags);
    /* 001 */ void* (*blockAlloc)(hkLifoAllocator* self, int32_t numBytes);
    /* 002 */ void (*blockFree)(hkLifoAllocator* self, void* ptr, int32_t numBytes);
    /* 003 */ void* (*bufAlloc)(hkLifoAllocator* self, void* reqNumBytesInOut);
    /* 004 */ void (*bufFree)(hkLifoAllocator* self, void* ptr, int32_t numBytes);
    /* 005 */ void* (*bufRealloc)(hkLifoAllocator* self, void* pold, int32_t oldNumBytes, void* reqNumBytesInOut);
    /* 006 */ void (*blockAllocBatch)(hkLifoAllocator* self, void* ptrsOut, int32_t numPtrs, int32_t blockSize);
    /* 007 */ void (*blockFreeBatch)(hkLifoAllocator* self, void* ptrsIn, int32_t numPtrs, int32_t blockSize);
    /* 008 */ void (*getMemoryStatistics)(hkLifoAllocator* self, void* usage);
    /* 009 */ int32_t (*getAllocatedSize)(hkLifoAllocator* self, void* obj, int32_t numBytes);
    /* 00A */ void (*resetPeakMemoryStatistics)(hkLifoAllocator* self);
};
static_assert(sizeof(hkLifoAllocator_vtbl) == 0x58, "hkLifoAllocator vtable");

struct hkLifoAllocator : public hkMemoryAllocator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkLifoAllocator();                  // slot 000
    virtual void* blockAlloc(int32_t numBytes) override; // slot 001  retail: sub_140aa2fc0
    virtual void blockFree(void* ptr, int32_t numBytes) override; // slot 002  retail: sub_140aa3000
    virtual void* bufAlloc(void* reqNumBytesInOut) override; // slot 003  retail: sub_140aa3040
    virtual void bufFree(void* ptr, int32_t numBytes) override; // slot 004  retail: sub_140aa3080
    virtual void* bufRealloc(void* pold, int32_t oldNumBytes, void* reqNumBytesInOut) override; // slot 005  retail: sub_140aa30c0
    virtual void getMemoryStatistics(void* usage) override; // slot 008  retail: sub_140aa36d0
    virtual int32_t getAllocatedSize(void* obj, int32_t numBytes) override; // slot 009  retail: sub_140aa36c0

    // flat union member was: const hkLifoAllocator_vtbl* vtbl;             // classhdr: vtable access

    void* impl;                               // 08
    int32_t slabSize;                         // 10
    unsigned char _pad_14[0x4];
    void* cur;                                // 18
    void* end;                                // 20
    void* firstNonLifoEnd;                    // 28
    void* cachedEmptySlab;                    // 30
    hkMemoryAllocator* slabAllocator;         // 38
    hkMemoryAllocator* largeAllocator;        // 40
    hkMemoryAllocator* internalAllocator;     // 48

    // ---- class methods ----
    SKD_METHOD void* blockAlloc_140aa2fc0(int n);       // sub_140aa2fc0
    SKD_METHOD void blockFree_140aa3000(char* ptr, int size); // sub_140aa3000
    SKD_METHOD void bufFree_140aa3080(char* ptr, int size); // sub_140aa3080
};

static_assert(sizeof(hkLifoAllocator) == 0x50, "hkLifoAllocator layout");
static_assert(offsetof(hkLifoAllocator, impl) == 0x08, "hkLifoAllocator layout");
static_assert(offsetof(hkLifoAllocator, slabSize) == 0x10, "hkLifoAllocator layout");
static_assert(offsetof(hkLifoAllocator, cur) == 0x18, "hkLifoAllocator layout");
static_assert(offsetof(hkLifoAllocator, end) == 0x20, "hkLifoAllocator layout");
static_assert(offsetof(hkLifoAllocator, firstNonLifoEnd) == 0x28, "hkLifoAllocator layout");
static_assert(offsetof(hkLifoAllocator, cachedEmptySlab) == 0x30, "hkLifoAllocator layout");
static_assert(offsetof(hkLifoAllocator, slabAllocator) == 0x38, "hkLifoAllocator layout");
static_assert(offsetof(hkLifoAllocator, largeAllocator) == 0x40, "hkLifoAllocator layout");
static_assert(offsetof(hkLifoAllocator, internalAllocator) == 0x48, "hkLifoAllocator layout");
