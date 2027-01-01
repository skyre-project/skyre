// NiStandardAllocator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiSystem/NiStandardAllocator/NiStandardAllocator.cpp;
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

struct NiStandardAllocator;

struct NiStandardAllocator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiStandardAllocator* self, unsigned int flags);
    /* 001 */ void* Allocate;
    /* 002 */ void* Deallocate;
    /* 003 */ void* Reallocate;
    /* 004 */ void* TrackAllocate;
    /* 005 */ void* TrackDeallocate;
    /* 006 */ void* ReallocateExternal;  // src: LE_MAP
    /* 007 */ void (*Initialize)(NiStandardAllocator* self);
    /* 008 */ void (*Shutdown)(NiStandardAllocator* self);
    /* 009 */ bool (*VerifyAddress)(NiStandardAllocator* self, void* memory);
};
static_assert(sizeof(NiStandardAllocator_vtbl) == 0x50, "NiStandardAllocator vtable");

struct NiStandardAllocator : public NiAllocator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiStandardAllocator();              // slot 000
    virtual void* Allocate(unsigned long long* size, unsigned* align, int mode) override; // slot 001  retail: sub_140eaf760
    virtual void Deallocate(void* memory, int tag) override; // slot 002  retail: sub_140eaf820
    virtual void* Reallocate(void* oldMemory, unsigned long long* sizeInBytes, unsigned* alignment, int mode) override; // slot 003  retail: sub_140eaf890
    virtual void* TrackAllocate(unsigned long long* allocSize, unsigned* allocAlign, int allocTag) override; // slot 004  retail: sub_140eafa60
    virtual void TrackDeallocate(void* memory, int eventType) override; // slot 005  retail: sub_140eafb10
    virtual void ReallocateExternal() override;         // slot 006  retail: sub_140eafb80
    virtual void Initialize() override;                 // slot 007  retail: sub_140eafc50
    virtual void Shutdown() override;                   // slot 008  retail: sub_140eafcd0
    virtual bool VerifyAddress(void* memory) override;  // slot 009  retail: sub_140eafd30

    // flat union member was: const NiStandardAllocator_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiStandardAllocator* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140eaea50
    SKD_METHOD void* Allocate(long long* sizeInOut /* src: GUESS (medium) */, long long* elemSize /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, char skipFastPath /* src: GUESS (low) */);              // sub_140eaf760
    SKD_METHOD __int64 Reallocate(char* buffer /* src: GUESS (medium) */, __int64* recordSize /* src: GUESS (medium) */, __int64* sizeInfo /* src: GUESS (medium) */, unsigned int mode /* src: GUESS (low) */, char noPrefix /* src: GUESS (medium) */, unsigned __int64 sizeField /* src: GUESS (medium) */, __int64 allocArg8 /* src: GUESS (low) */, int allocArg9 /* src: GUESS (low) */, __int64 allocArg10 /* src: GUESS (low) */);               // sub_140eaf890
    SKD_METHOD void* TrackAllocate(unsigned long long* sizePtr /* src: GUESS (medium) */, unsigned char* alignPtr /* src: GUESS (medium) */, int allocKind /* src: GUESS (low) */);         // sub_140eafa60
    SKD_METHOD void DeallocateExternal(void* memory /* src: GUESS (high) */, int alignment /* src: GUESS (medium) */);   // sub_140eafb10
    SKD_METHOD void* ReallocateExternal(void* memory /* src: GUESS (medium) */, unsigned long long* size /* src: GUESS (high) */, unsigned char* align /* src: GUESS (high) */, int kind /* src: GUESS (low) */); // sub_140eafb80
    __declspec(noinline) void* InitStaticBlockPool();             // sub_140eafc50
    __declspec(noinline) void FreeStaticPoolBlock();              // sub_140eafcd0
    SKD_METHOD void Deallocate_140eaf820(unsigned char* block /* src: GUESS (high) */, unsigned int allocType /* src: GUESS (medium) */, unsigned long long blockSize /* src: GUESS (high) */); // sub_140eaf820
};

static_assert(sizeof(NiStandardAllocator) == 0x8, "NiStandardAllocator layout");
