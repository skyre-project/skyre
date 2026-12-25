// hkTempDetectAllocator -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkTempDetectAllocator/hkTempDetectAllocator.cpp;
// keep it in step with the class file.
// REAL BASES: hkMemoryAllocator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkMemoryAllocator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkCriticalSection.h"
#include "types/hkStackTracer__CallTree.h"
#include "types/hkMemoryAllocator.h"

struct hkMemoryAllocator;
struct hkStackTracer;
struct hkTempDetectAllocator;

struct hkTempDetectAllocator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkTempDetectAllocator* self, unsigned int flags);
    /* 001 */ void* (*blockAlloc)(hkTempDetectAllocator* self, int32_t numBytes);
    /* 002 */ void (*blockFree)(hkTempDetectAllocator* self, void* ptr, int32_t numBytes);
    /* 003 */ void* (*bufAlloc)(hkTempDetectAllocator* self, void* reqNumBytesInOut);
    /* 004 */ void (*bufFree)(hkTempDetectAllocator* self, void* ptr, int32_t numBytes);
    /* 005 */ void* (*bufRealloc)(hkTempDetectAllocator* self, void* pold, int32_t oldNumBytes, void* reqNumBytesInOut);
    /* 006 */ void (*blockAllocBatch)(hkTempDetectAllocator* self, void* ptrsOut, int32_t numPtrs, int32_t blockSize);
    /* 007 */ void (*blockFreeBatch)(hkTempDetectAllocator* self, void* ptrsIn, int32_t numPtrs, int32_t blockSize);
    /* 008 */ void (*getMemoryStatistics)(hkTempDetectAllocator* self, void* usage);
    /* 009 */ int32_t (*getAllocatedSize)(hkTempDetectAllocator* self, void* obj, int32_t numBytes);
    /* 00A */ void (*resetPeakMemoryStatistics)(hkTempDetectAllocator* self);
};
static_assert(sizeof(hkTempDetectAllocator_vtbl) == 0x58, "hkTempDetectAllocator vtable");

struct hkTempDetectAllocator : public hkMemoryAllocator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkTempDetectAllocator();            // slot 000
    virtual void* blockAlloc(int32_t numBytes) override; // slot 001  retail: sub_140c775a0
    virtual void blockFree(void* ptr, int32_t numBytes) override; // slot 002  retail: sub_140c77600
    virtual void* bufAlloc(void* reqNumBytesInOut) override; // slot 003  retail: sub_140c77670
    virtual void bufFree(void* ptr, int32_t numBytes) override; // slot 004  retail: sub_140c776d0
    virtual void* bufRealloc(void* pold, int32_t oldNumBytes, void* reqNumBytesInOut) override; // slot 005  retail: sub_140c77740
    virtual void getMemoryStatistics(void* usage) override; // slot 008  retail: sub_140c77850
    virtual int32_t getAllocatedSize(void* obj, int32_t numBytes) override; // slot 009  retail: sub_140c77870

    // flat union member was: const hkTempDetectAllocator_vtbl* vtbl;       // classhdr: vtable access

    hkCriticalSection lock;                   // 08
    hkMemoryAllocator* child;                 // 30
    hkStackTracer__CallTree callTree;         // 38
    hkStackTracer* tracer;                    // 58
    clib::hkMapOf allocs;                     // 60
    clib::hkMapOf freeFromAlloc;              // 70
    clib::hkMapOf sizeFromAlloc;              // 80
    void* outputFunc;                         // 90
    void* outputFuncArg;                      // 98

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* sub_140c76fc0();                   // sub_140c76fc0
    SKD_METHOD long long sub_140c77890(long long self /* src: GUESS (low) */, int size); // sub_140c77890
};

static_assert(sizeof(hkTempDetectAllocator) == 0xA0, "hkTempDetectAllocator layout");
static_assert(offsetof(hkTempDetectAllocator, lock) == 0x08, "hkTempDetectAllocator layout");
static_assert(offsetof(hkTempDetectAllocator, child) == 0x30, "hkTempDetectAllocator layout");
static_assert(offsetof(hkTempDetectAllocator, callTree) == 0x38, "hkTempDetectAllocator layout");
static_assert(offsetof(hkTempDetectAllocator, tracer) == 0x58, "hkTempDetectAllocator layout");
static_assert(offsetof(hkTempDetectAllocator, allocs) == 0x60, "hkTempDetectAllocator layout");
static_assert(offsetof(hkTempDetectAllocator, freeFromAlloc) == 0x70, "hkTempDetectAllocator layout");
static_assert(offsetof(hkTempDetectAllocator, sizeFromAlloc) == 0x80, "hkTempDetectAllocator layout");
static_assert(offsetof(hkTempDetectAllocator, outputFunc) == 0x90, "hkTempDetectAllocator layout");
static_assert(offsetof(hkTempDetectAllocator, outputFuncArg) == 0x98, "hkTempDetectAllocator layout");
