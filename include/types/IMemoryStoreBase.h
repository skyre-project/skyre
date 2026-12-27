// IMemoryStoreBase -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/IMemoryStoreBase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IMemoryStoreBase;

struct MemoryStats;  // classhdr: method type
struct IMemoryStoreBase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IMemoryStoreBase* self, unsigned int flags);
    /* 001 */ uint64_t (*Size)(IMemoryStoreBase* self, void* mem);
    /* 002 */ void (*GetMemoryStats)(IMemoryStoreBase* self, void* stats);
    /* 003 */ bool (*ContainsBlockImpl)(IMemoryStoreBase* self, void* block);
};
static_assert(sizeof(IMemoryStoreBase_vtbl) == 0x20, "IMemoryStoreBase vtable");

struct IMemoryStoreBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMemoryStoreBase();                 // slot 000
    virtual uint64_t Size(void* mem);                   // slot 001
    virtual void GetMemoryStats(MemoryStats* stats);    // slot 002  signature: slot_sigs.csv (sigunify)
    virtual bool ContainsBlockImpl(void* block);        // slot 003

    // flat union member was: const IMemoryStoreBase_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMemoryStoreBase* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140cebde0
};

static_assert(sizeof(IMemoryStoreBase) == 0x8, "IMemoryStoreBase layout");
