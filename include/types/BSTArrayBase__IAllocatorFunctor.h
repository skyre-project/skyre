// BSTArrayBase::IAllocatorFunctor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSTArrayBase__IAllocatorFunctor;

struct BSTArrayBase__IAllocatorFunctor_vtbl {
    /* 000 */ bool (*Allocate)(BSTArrayBase__IAllocatorFunctor* self, uint32_t num, uint32_t elemSize);
    /* 001 */ bool (*Reallocate)(BSTArrayBase__IAllocatorFunctor* self, uint32_t minNewSizeInItems, uint32_t frontCopyCount, uint32_t shiftCount, uint32_t backCopyCount, uint32_t elemSize);
    /* 002 */ void (*Deallocate)(BSTArrayBase__IAllocatorFunctor* self);
    /* 003 */ void* (*__vecDelDtor)(BSTArrayBase__IAllocatorFunctor* self, unsigned int flags);
};
static_assert(sizeof(BSTArrayBase__IAllocatorFunctor_vtbl) == 0x20, "BSTArrayBase__IAllocatorFunctor vtable");

struct BSTArrayBase__IAllocatorFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTArrayBase__IAllocatorFunctor();  // slot 000
    virtual bool Reallocate(uint32_t minNewSizeInItems, uint32_t frontCopyCount, uint32_t shiftCount, uint32_t backCopyCount, uint32_t elemSize); // slot 001
    virtual void Deallocate();                          // slot 002
    virtual void* vecDelDtor_3(unsigned int flags);     // slot 003

    // flat union member was: const BSTArrayBase__IAllocatorFunctor_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(BSTArrayBase__IAllocatorFunctor) == 0x8, "BSTArrayBase__IAllocatorFunctor layout");
