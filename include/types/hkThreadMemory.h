// hkThreadMemory -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkThreadMemory/hkThreadMemory.cpp;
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
#include "types/hkThreadMemory__FreeList.h"
#include "types/hkMemoryAllocator.h"

struct hkMemoryAllocator;
struct hkThreadMemory;

struct hkThreadMemory_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkThreadMemory* self, unsigned int flags);
    /* 001 */ void* (*blockAlloc)(hkThreadMemory* self, int32_t numBytes);
    /* 002 */ void (*blockFree)(hkThreadMemory* self, void* ptr, int32_t numBytes);
    /* 003 */ void* (*bufAlloc)(hkThreadMemory* self, void* reqNumBytesInOut);
    /* 004 */ void (*bufFree)(hkThreadMemory* self, void* ptr, int32_t numBytes);
    /* 005 */ void* (*bufRealloc)(hkThreadMemory* self, void* pold, int32_t oldNumBytes, void* reqNumBytesInOut);
    /* 006 */ void (*blockAllocBatch)(hkThreadMemory* self, void* ptrsOut, int32_t numPtrs, int32_t blockSize);
    /* 007 */ void (*blockFreeBatch)(hkThreadMemory* self, void* ptrsIn, int32_t numPtrs, int32_t blockSize);
    /* 008 */ void (*getMemoryStatistics)(hkThreadMemory* self, void* usage);
    /* 009 */ int32_t (*getAllocatedSize)(hkThreadMemory* self, void* obj, int32_t numBytes);
    /* 00A */ void (*resetPeakMemoryStatistics)(hkThreadMemory* self);
    /* 00B */ void (*releaseCachedMemory)(hkThreadMemory* self);
};
static_assert(sizeof(hkThreadMemory_vtbl) == 0x60, "hkThreadMemory vtable");

struct HkThreadFreeListNode;  // classhdr: method type
struct hkThreadMemory : public hkMemoryAllocator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkThreadMemory();                   // slot 000
    virtual void* blockAlloc(int32_t numBytes) override; // slot 001  retail: sub_1410e0de0
    virtual void blockFree(void* ptr, int32_t numBytes) override; // slot 002  retail: sub_1410e0e60
    virtual void* bufAlloc(void* reqNumBytesInOut) override; // slot 003  retail: sub_1410e0ef0
    virtual void bufFree(void* ptr, int32_t numBytes) override; // slot 004  retail: sub_1410e0f00
    virtual void* bufRealloc(void* pold, int32_t oldNumBytes, void* reqNumBytesInOut) override; // slot 005  retail: sub_1410e0f10
    virtual void blockAllocBatch(void* ptrsOut, int32_t numPtrs, int32_t blockSize) override; // slot 006  retail: sub_1410e0f90
    virtual void blockFreeBatch(void* ptrsIn, int32_t numPtrs, int32_t blockSize) override; // slot 007  retail: sub_1410e1030
    virtual void getMemoryStatistics(void* usage) override; // slot 008  retail: sub_1410e1280
    virtual int32_t getAllocatedSize(void* obj, int32_t numBytes) override; // slot 009  retail: sub_1410e1320
    virtual SKD_METHOD void releaseCachedMemory();      // slot 00B  sub_1410e11c0

    // flat union member was: const hkThreadMemory_vtbl* vtbl;              // classhdr: vtable access

    hkMemoryAllocator* memory;                // 08
    int32_t maxNumElemsOnFreeList;            // 10
    unsigned char _pad_14[0x4];
    hkThreadMemory__FreeList free_list[17];   // 18
    int32_t row_to_size_lut[17];              // 128
    char small_size_to_row_lut[41];           // 16C
    unsigned char _pad_195[0x3];
    int32_t large_size_to_row_lut[8];         // 198

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* sub_1410e1130(void* memoryInstance /* name src: FO4_PDB */); // sub_1410e1130
    SKD_METHOD void getMemoryStatistics_1410e1280(long long* stats); // sub_1410e1280
    SKD_METHOD void* blockAlloc_1410e0de0(int size /* src: GUESS (high) */); // sub_1410e0de0
    SKD_METHOD void blockFree_1410e0e60(HkThreadFreeListNode* block /* src: GUESS (medium) */, int size); // sub_1410e0e60
    SKD_METHOD void setMemory(void* data__p, int count /* src: GUESS (medium) */); // sub_1410e11a0
    SKD_METHOD long long getAllocatedSize_1410e1320(void* p__p, int size /* src: GUESS (high) block size in bytes */); // sub_1410e1320
    SKD_METHOD void initLookupTables();                 // sub_1410e15f0
};

static_assert(sizeof(hkThreadMemory) == 0x1B8, "hkThreadMemory layout");
static_assert(offsetof(hkThreadMemory, memory) == 0x08, "hkThreadMemory layout");
static_assert(offsetof(hkThreadMemory, maxNumElemsOnFreeList) == 0x10, "hkThreadMemory layout");
static_assert(offsetof(hkThreadMemory, free_list) == 0x18, "hkThreadMemory layout");
static_assert(offsetof(hkThreadMemory, row_to_size_lut) == 0x128, "hkThreadMemory layout");
static_assert(offsetof(hkThreadMemory, small_size_to_row_lut) == 0x16C, "hkThreadMemory layout");
static_assert(offsetof(hkThreadMemory, large_size_to_row_lut) == 0x198, "hkThreadMemory layout");
