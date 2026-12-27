// ZeroOverheadHeap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ZeroOverheadHeap/ZeroOverheadHeap.cpp;
// keep it in step with the class file.
// REAL BASES: IMemoryHeap at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMemoryHeap=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMemoryHeap.h"

struct ZeroOverheadHeap;

struct HeapStats;  // classhdr: method type
struct MemoryStats;  // classhdr: method type
struct ZeroOverheadHeap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ZeroOverheadHeap* self, unsigned int flags);
    /* 001 */ uint64_t (*Size)(ZeroOverheadHeap* self, void* mem);
    /* 002 */ void (*GetMemoryStats)(ZeroOverheadHeap* self, void* stats);
    /* 003 */ bool (*ContainsBlockImpl)(ZeroOverheadHeap* self, void* block);
    /* 004 */ void* (*AllocateAlignImpl)(ZeroOverheadHeap* self, uint64_t size, uint32_t alignment);
    /* 005 */ void (*DeallocateAlignImpl)(ZeroOverheadHeap* self, void* block);
    /* 006 */ void* (*TryAllocateImpl)(ZeroOverheadHeap* self, uint64_t size, uint32_t alignment);
    /* 007 */ const char* (*GetName)(ZeroOverheadHeap* self);
    /* 008 */ void* (*Allocate)(ZeroOverheadHeap* self, uint64_t size, uint32_t alignment);
    /* 009 */ void (*Deallocate)(ZeroOverheadHeap* self, void* mem, uint32_t a3);
    /* 00A */ bool (*PointerInHeap)(ZeroOverheadHeap* self, void* pointer);
    /* 00B */ uint64_t (*TotalSize)(ZeroOverheadHeap* self, void* pointer);
    /* 00C */ void (*GetHeapStats)(ZeroOverheadHeap* self, void* stats, bool fullBlockInfo);
    /* 00D */ void* ShouldTrySmallBlockPools;
    /* 00E */ uint32_t (*GetPageSize)(ZeroOverheadHeap* self);
};
static_assert(sizeof(ZeroOverheadHeap_vtbl) == 0x78, "ZeroOverheadHeap vtable");

struct ZeroOverheadHeap : public IMemoryHeap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ZeroOverheadHeap();                 // slot 000
    virtual uint64_t Size(void* mem) override;          // slot 001  retail: sub_140ce8cd0
    virtual SKD_METHOD void GetMemoryStats(MemoryStats* stats__p /* src: COMMONLIB (GetMemoryStats parameter name) */) override; // slot 002  sub_140ce8da0
    virtual bool ContainsBlockImpl(void* block) override; // slot 003  retail: sub_140ce8f60
    virtual SKD_METHOD void* AllocateAlignImpl(size_t a_size /* src: GUESS (high) */, uint32_t a_alignment /* src: GUESS (high) */) override; // slot 004  sub_140ce8e10
    virtual const char* GetName() override;             // slot 007  retail: sub_140ce8c60
    virtual void* Allocate(uint64_t size, uint32_t alignment) override; // slot 008  retail: sub_140ce8c70
    virtual void Deallocate(void* mem, uint32_t a3) override; // slot 009  retail: sub_140ce8c90
    virtual bool PointerInHeap(void* pointer) override; // slot 00A  retail: sub_140ce8ca0
    virtual SKD_METHOD unsigned long long TotalSize(void* a_pointer) override; // slot 00B  sub_140ce8ce0
    virtual SKD_METHOD void GetHeapStats(HeapStats* stats__p /* src: GUESS (high) */, bool fullBlockInfo) override; // slot 00C  sub_140ce8d10
    virtual void ShouldTrySmallBlockPools() override;   // slot 00D  retail: sub_140ce8e00
    virtual uint32_t GetPageSize() override;            // slot 00E  retail: sub_140ce8d00

    // flat union member was: const ZeroOverheadHeap_vtbl* vtbl;            // classhdr: vtable access

    size_t memSize;                           // 08  std::size_t
    char* name;                               // 10
    void* memoryBase;                         // 18
    void* nextFreeMem;                        // 20
    uint32_t allocations;                     // 28  std::uint32_t  // src: FO4_PDB +0x28 (old: unk28)
    clib::BSSpinLock lock;                    // 2C  mutable BSSpinLock  // src: FO4_PDB (confidence: medium) ZeroOverheadHeap::Lock
    uint32_t unk34;                           // 34  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ZeroOverheadHeap* Construct(unsigned long long size, void* name /* src: GUESS (medium) */);           // sub_140ce8b70
    SKD_METHOD void* Destruct();                        // sub_140ce8c20
    SKD_METHOD ZeroOverheadHeap* DeletingDtor(unsigned int flags);       // sub_140ce9140
    SKD_METHOD char* GetName_140ce8c60();               // sub_140ce8c60
};

static_assert(sizeof(ZeroOverheadHeap) == 0x38, "ZeroOverheadHeap layout");
static_assert(offsetof(ZeroOverheadHeap, memSize) == 0x08, "ZeroOverheadHeap layout");
static_assert(offsetof(ZeroOverheadHeap, name) == 0x10, "ZeroOverheadHeap layout");
static_assert(offsetof(ZeroOverheadHeap, memoryBase) == 0x18, "ZeroOverheadHeap layout");
static_assert(offsetof(ZeroOverheadHeap, nextFreeMem) == 0x20, "ZeroOverheadHeap layout");
static_assert(offsetof(ZeroOverheadHeap, allocations) == 0x28, "ZeroOverheadHeap layout");
static_assert(offsetof(ZeroOverheadHeap, lock) == 0x2C, "ZeroOverheadHeap layout");
static_assert(offsetof(ZeroOverheadHeap, unk34) == 0x34, "ZeroOverheadHeap layout");
