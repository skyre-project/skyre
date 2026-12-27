// IMemoryHeap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IMemoryHeap.cpp;
// keep it in step with the class file.
// REAL BASES: IMemoryStore at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMemoryStore=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMemoryStore.h"

struct IMemoryHeap;

struct HeapStats;  // classhdr: method type
struct IMemoryHeap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IMemoryHeap* self, unsigned int flags);
    /* 001 */ uint64_t (*Size)(IMemoryHeap* self, void* mem);
    /* 002 */ void (*GetMemoryStats)(IMemoryHeap* self, void* stats);
    /* 003 */ bool (*ContainsBlockImpl)(IMemoryHeap* self, void* block);
    /* 004 */ void* (*AllocateAlignImpl)(IMemoryHeap* self, uint64_t size, uint32_t alignment);
    /* 005 */ void (*DeallocateAlignImpl)(IMemoryHeap* self, void* block);
    /* 006 */ void* (*TryAllocateImpl)(IMemoryHeap* self, uint64_t size, uint32_t alignment);
    /* 007 */ const char* (*GetName)(IMemoryHeap* self);
    /* 008 */ void* (*Allocate)(IMemoryHeap* self, uint64_t size, uint32_t alignment);
    /* 009 */ void (*Deallocate)(IMemoryHeap* self, void* mem, uint32_t a3);
    /* 00A */ bool (*PointerInHeap)(IMemoryHeap* self, void* pointer);
    /* 00B */ uint64_t (*TotalSize)(IMemoryHeap* self, void* pointer);
    /* 00C */ void (*GetHeapStats)(IMemoryHeap* self, void* stats, bool fullBlockInfo);
    /* 00D */ void* ShouldTrySmallBlockPools;
    /* 00E */ uint32_t (*GetPageSize)(IMemoryHeap* self);
};
static_assert(sizeof(IMemoryHeap_vtbl) == 0x78, "IMemoryHeap vtable");

struct IMemoryHeap : public IMemoryStore {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMemoryHeap();                      // slot 000
    virtual bool ContainsBlockImpl(void* block) override; // slot 003  retail: sub_140cebe60
    virtual void* AllocateAlignImpl(uint64_t size, uint32_t alignment) override; // slot 004  retail: sub_140cebe30
    virtual void DeallocateAlignImpl(void* block) override; // slot 005  retail: sub_140cebe40
    virtual const char* GetName();                      // slot 007
    virtual void* Allocate(uint64_t size, uint32_t alignment); // slot 008
    virtual void Deallocate(void* mem, uint32_t a3);    // slot 009
    virtual bool PointerInHeap(void* pointer);          // slot 00A
    virtual uint64_t TotalSize(void* pointer);          // slot 00B
    virtual void GetHeapStats(HeapStats* stats, bool fullBlockInfo); // slot 00C  signature: slot_sigs.csv (sigunify)
    virtual void ShouldTrySmallBlockPools();            // slot 00D  signature unknown
    virtual uint32_t GetPageSize();                     // slot 00E

    // flat union member was: const IMemoryHeap_vtbl* vtbl;                 // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMemoryHeap* DeletingDtor(unsigned int flags);       // sub_140ce90a0
    SKD_METHOD void DeallocateAlignImpl_140cebe40(char* b); // sub_140cebe40
};

static_assert(sizeof(IMemoryHeap) == 0x8, "IMemoryHeap layout");
