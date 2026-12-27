// TempLoadGameBuffer -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/TempLoadGameBuffer.cpp;
// keep it in step with the class file.
// REAL BASES: BGSLoadGameBuffer at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSLoadGameBuffer=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSLoadGameBuffer.h"

struct TempLoadGameBuffer;

struct TempLoadGameBuffer_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ uint8_t (*GetVersion)(TempLoadGameBuffer* self);
};
static_assert(sizeof(TempLoadGameBuffer_vtbl) == 0x10, "TempLoadGameBuffer vtable");

struct TempLoadGameBuffer : public BGSLoadGameBuffer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TempLoadGameBuffer();               // slot 000
    virtual uint8_t GetVersion() override;              // slot 001  retail: sub_140419da0

    // flat union member was: const TempLoadGameBuffer_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TempLoadGameBuffer* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404198e0
};

static_assert(sizeof(TempLoadGameBuffer) == 0x28, "TempLoadGameBuffer layout");
static_assert(offsetof(TempLoadGameBuffer, buffer) == 0x08, "TempLoadGameBuffer layout");
static_assert(offsetof(TempLoadGameBuffer, bufferScrapHeap) == 0x10, "TempLoadGameBuffer layout");
static_assert(offsetof(TempLoadGameBuffer, bufferCapacity) == 0x18, "TempLoadGameBuffer layout");
static_assert(offsetof(TempLoadGameBuffer, unk1C) == 0x1C, "TempLoadGameBuffer layout");
static_assert(offsetof(TempLoadGameBuffer, bufferSize) == 0x20, "TempLoadGameBuffer layout");
static_assert(offsetof(TempLoadGameBuffer, bufferPosition) == 0x24, "TempLoadGameBuffer layout");
