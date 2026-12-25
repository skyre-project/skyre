// BSCounterStorage -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSCounterStorage.cpp;
// keep it in step with the class file.
// REAL BASES: BSStorage at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSStorage=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSStorage.h"

struct BSCounterStorage;

struct BSCounterStorage_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSCounterStorage* self, unsigned int flags);
    /* 001 */ uint64_t (*GetSize)(BSCounterStorage* self);
    /* 002 */ uint64_t (*GetPosition)(BSCounterStorage* self);
    /* 003 */ void* Seek;
    /* 004 */ void* Read;
    /* 005 */ void* Write;
};
static_assert(sizeof(BSCounterStorage_vtbl) == 0x30, "BSCounterStorage vtable");

struct BSCounterStorage : public BSStorage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSCounterStorage();                 // slot 000
    virtual uint64_t GetSize() override;                // slot 001  retail: sub_140ec1850
    virtual uint64_t GetPosition() override;            // slot 002  retail: sub_140ec1860
    virtual SKD_METHOD uint32_t Seek(int32_t offset, int32_t origin) override; // slot 003  sub_140ec1870
    virtual uint32_t Read(uint32_t numBytes, void* bytes) override; // slot 004  retail: sub_140ec18e0
    virtual uint32_t Write(uint32_t numBytes, const void* bytes) override; // slot 005  retail: sub_140ec18f0

    // flat union member was: const BSCounterStorage_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSCounterStorage* DeletingDtor(unsigned char flags); // sub_1409f0550
};

static_assert(sizeof(BSCounterStorage) == 0x20, "BSCounterStorage layout");
static_assert(offsetof(BSCounterStorage, _refCount) == 0x08, "BSCounterStorage layout");
static_assert(offsetof(BSCounterStorage, swapBytes) == 0x0C, "BSCounterStorage layout");
static_assert(offsetof(BSCounterStorage, unk0D) == 0x0D, "BSCounterStorage layout");
static_assert(offsetof(BSCounterStorage, unk0E) == 0x0E, "BSCounterStorage layout");
static_assert(offsetof(BSCounterStorage, streamBuffer) == 0x10, "BSCounterStorage layout");
static_assert(offsetof(BSCounterStorage, useStreamBuffer) == 0x18, "BSCounterStorage layout");
