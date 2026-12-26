// ?A0x3b91968a::BSScaleformAllocatorPaged -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct _A0x3b91968a__BSScaleformAllocatorPaged;

struct _A0x3b91968a__BSScaleformAllocatorPaged_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x3b91968a__BSScaleformAllocatorPaged* self, unsigned int flags);
    /* 001 */ bool (*initHeapEngine)(_A0x3b91968a__BSScaleformAllocatorPaged* self, void* heapDesc);
    /* 002 */ void (*shutdownHeapEngine)(_A0x3b91968a__BSScaleformAllocatorPaged* self);
    /* 003 */ void (*GetInfo)(_A0x3b91968a__BSScaleformAllocatorPaged* self, void* info);
    /* 004 */ void* (*Alloc)(_A0x3b91968a__BSScaleformAllocatorPaged* self, uint64_t size, uint64_t align);
    /* 005 */ bool (*Free)(_A0x3b91968a__BSScaleformAllocatorPaged* self, void* ptr, uint64_t size, uint64_t align);
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ uint64_t (*GetBase)(_A0x3b91968a__BSScaleformAllocatorPaged* self);
    /* 00A */ uint64_t (*GetSize)(_A0x3b91968a__BSScaleformAllocatorPaged* self);
    /* 00B */ uint64_t (*GetFootprint)(_A0x3b91968a__BSScaleformAllocatorPaged* self);
    /* 00C */ uint64_t (*GetUsedSpace)(_A0x3b91968a__BSScaleformAllocatorPaged* self);
    /* 00D */ void (*VisitMem)(_A0x3b91968a__BSScaleformAllocatorPaged* self, void* visitor);
    /* 00E */ void* vfE;
};
static_assert(sizeof(_A0x3b91968a__BSScaleformAllocatorPaged_vtbl) == 0x78, "_A0x3b91968a__BSScaleformAllocatorPaged vtable");

struct _A0x3b91968a__BSScaleformAllocatorPaged {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x3b91968a__BSScaleformAllocatorPaged(); // slot 000
    virtual bool initHeapEngine(void* heapDesc);        // slot 001
    virtual void shutdownHeapEngine();                  // slot 002
    virtual void GetInfo(void* info);                   // slot 003
    virtual void* Alloc(uint64_t size, uint64_t align); // slot 004
    virtual bool Free(void* ptr, uint64_t size, uint64_t align); // slot 005
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown
    virtual uint64_t GetBase();                         // slot 009
    virtual uint64_t GetSize();                         // slot 00A
    virtual uint64_t GetFootprint();                    // slot 00B
    virtual uint64_t GetUsedSpace();                    // slot 00C
    virtual void VisitMem(void* visitor);               // slot 00D
    virtual void vfE();                                 // slot 00E  signature unknown

    // flat union member was: const _A0x3b91968a__BSScaleformAllocatorPaged_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_8[0x8];
    void* mapper;                             // 10  // src: FO4_PDB (confidence: high) BSScaleformAllocatorPaged::Mapper (embedded object whose vtable the destructor resets to the memory mapper base)
    void* allocator;                          // 18  // src: FO4_PDB (confidence: high) BSScaleformAllocatorPaged::pAllocator (owned allocator deleted and nulled by the destructor)

    // ---- class methods ----
    SKD_METHOD void* Alloc_1411726d0(uint64_t size, uint64_t align); // sub_1411726d0
    SKD_METHOD bool Free_1411726f0(void* ptr, uint64_t size, uint64_t align); // sub_1411726f0
    SKD_METHOD void GetFootprint_141172730();           // sub_141172730
    SKD_METHOD void GetInfo_141172750(void* info);      // sub_141172750
    SKD_METHOD void GetUsedSpace_141172a10();           // sub_141172a10
};

static_assert(sizeof(_A0x3b91968a__BSScaleformAllocatorPaged) == 0x20, "_A0x3b91968a__BSScaleformAllocatorPaged layout");
static_assert(offsetof(_A0x3b91968a__BSScaleformAllocatorPaged, mapper) == 0x10, "_A0x3b91968a__BSScaleformAllocatorPaged layout");
static_assert(offsetof(_A0x3b91968a__BSScaleformAllocatorPaged, allocator) == 0x18, "_A0x3b91968a__BSScaleformAllocatorPaged layout");
