// BSNiAllocator -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSNiAllocator.cpp;
// keep it in step with the class file.
// REAL BASES: NiAllocator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiAllocator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiAllocator.h"

struct BSNiAllocator;

struct Opaque_140eae860_block;  // classhdr: method type
struct BSNiAllocator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSNiAllocator* self, unsigned int flags);
    /* 001 */ void* Allocate;
    /* 002 */ void* Deallocate;
    /* 003 */ void* Reallocate;
    /* 004 */ void* TrackAllocate;
    /* 005 */ void* TrackDeallocate;
    /* 006 */ void* ReallocateExternal;  // src: FNV_XBOX_PDB
    /* 007 */ void (*Initialize)(BSNiAllocator* self);
    /* 008 */ void (*Shutdown)(BSNiAllocator* self);
    /* 009 */ bool (*VerifyAddress)(BSNiAllocator* self, void* memory);
};
static_assert(sizeof(BSNiAllocator_vtbl) == 0x50, "BSNiAllocator vtable");

struct BSNiAllocator : public NiAllocator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNiAllocator();                    // slot 000
    virtual SKD_METHOD void* Allocate(unsigned long long* size /* src: GUESS (medium) */, unsigned* align /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */) override; // slot 001  sub_140eae5d0
    virtual SKD_METHOD void Deallocate(void* memory /* src: GUESS (medium) */, int tag /* src: GUESS (medium) */) override; // slot 002  sub_140eae660
    virtual SKD_METHOD void* Reallocate(void* oldMemory /* src: GUESS (high) */, unsigned long long* sizeInBytes /* src: GUESS (high) */, unsigned* alignment /* src: GUESS (high) */, int mode /* src: GUESS (medium) */) override; // slot 003  sub_140eae6d0
    virtual SKD_METHOD void* TrackAllocate(unsigned long long* allocSize /* src: GUESS (high) */, unsigned* allocAlign /* src: GUESS (high) */, int allocTag /* src: GUESS (medium) */) override; // slot 004  sub_140eae760
    virtual SKD_METHOD void TrackDeallocate(void* memory /* src: GUESS (high) */, int eventType /* src: GUESS (medium) */) override; // slot 005  sub_140eae7f0
    virtual void ReallocateExternal() override;         // slot 006  retail: sub_140eae860
    virtual void Initialize() override;                 // slot 007  retail: sub_140eae8f0
    virtual void Shutdown() override;                   // slot 008  retail: sub_140eae900
    virtual bool VerifyAddress(void* memory) override;  // slot 009  retail: sub_140eae910

    // flat union member was: const BSNiAllocator_vtbl* vtbl;               // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* ReallocateExternal(Opaque_140eae860_block* block /* src: GUESS (medium) */, unsigned long long* size /* src: GUESS (medium) */, unsigned* align /* src: GUESS (medium) */, int tag /* src: GUESS (high) */); // sub_140eae860
    SKD_METHOD BSNiAllocator* DeletingDtor(unsigned char flags /* src: GUESS (high) (bit 0 tested for delete) */);       // sub_140eae930
};

static_assert(sizeof(BSNiAllocator) == 0x8, "BSNiAllocator layout");
