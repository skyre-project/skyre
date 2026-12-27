// IMemoryStore -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IMemoryStore.cpp;
// keep it in step with the class file.
// REAL BASES: IMemoryStoreBase at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMemoryStoreBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMemoryStoreBase.h"

struct IMemoryStore;

struct IMemoryStore_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IMemoryStore* self, unsigned int flags);
    /* 001 */ uint64_t (*Size)(IMemoryStore* self, void* mem);
    /* 002 */ void (*GetMemoryStats)(IMemoryStore* self, void* stats);
    /* 003 */ bool (*ContainsBlockImpl)(IMemoryStore* self, void* block);
    /* 004 */ void* (*AllocateAlignImpl)(IMemoryStore* self, uint64_t size, uint32_t alignment);
    /* 005 */ void (*DeallocateAlignImpl)(IMemoryStore* self, void* block);
    /* 006 */ void* (*TryAllocateImpl)(IMemoryStore* self, uint64_t size, uint32_t alignment);
};
static_assert(sizeof(IMemoryStore_vtbl) == 0x38, "IMemoryStore vtable");

struct IMemoryStore : public IMemoryStoreBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMemoryStore();                     // slot 000
    virtual void* AllocateAlignImpl(uint64_t size, uint32_t alignment); // slot 004
    virtual void DeallocateAlignImpl(void* block);      // slot 005
    virtual void* TryAllocateImpl(uint64_t size, uint32_t alignment); // slot 006

    // flat union member was: const IMemoryStore_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMemoryStore* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140cebdb0
};

static_assert(sizeof(IMemoryStore) == 0x8, "IMemoryStore layout");
