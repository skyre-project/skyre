// NiAllocator -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiSystem/NiAllocator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiAllocator;

struct NiAllocator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiAllocator* self, unsigned int flags);
    /* 001 */ void* Allocate;
    /* 002 */ void* Deallocate;
    /* 003 */ void* Reallocate;
    /* 004 */ void* TrackAllocate;
    /* 005 */ void* TrackDeallocate;
    /* 006 */ void* ReallocateExternal;  // src: LE_MAP
    /* 007 */ void (*Initialize)(NiAllocator* self);
    /* 008 */ void (*Shutdown)(NiAllocator* self);
    /* 009 */ bool (*VerifyAddress)(NiAllocator* self, void* memory);
};
static_assert(sizeof(NiAllocator_vtbl) == 0x50, "NiAllocator vtable");

struct NiAllocator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiAllocator();                      // slot 000
    virtual void* Allocate(unsigned long long* size, unsigned* align, int mode); // slot 001  signature: slot_sigs.csv (sigunify)
    virtual void Deallocate(void* memory, int tag);     // slot 002  signature: slot_sigs.csv (sigunify)
    virtual void* Reallocate(void* oldMemory, unsigned long long* sizeInBytes, unsigned* alignment, int mode); // slot 003  signature: slot_sigs.csv (sigunify)
    virtual void* TrackAllocate(unsigned long long* allocSize, unsigned* allocAlign, int allocTag); // slot 004  signature: slot_sigs.csv (sigunify)
    virtual void TrackDeallocate(void* memory, int eventType); // slot 005  signature: slot_sigs.csv (sigunify)
    virtual void ReallocateExternal();                  // slot 006  signature unknown
    virtual void Initialize();                          // slot 007
    virtual void Shutdown();                            // slot 008
    virtual bool VerifyAddress(void* memory);           // slot 009

    // flat union member was: const NiAllocator_vtbl* vtbl;                 // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiAllocator* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140eae960
};

static_assert(sizeof(NiAllocator) == 0x8, "NiAllocator layout");
