// LoadStorageWrapper -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/LoadStorageWrapper.cpp;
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

struct LoadStorageWrapper;

struct LoadStorageWrapper_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LoadStorageWrapper* self, unsigned int flags);
    /* 001 */ uint64_t (*GetSize)(LoadStorageWrapper* self);
    /* 002 */ uint64_t (*GetPosition)(LoadStorageWrapper* self);
    /* 003 */ void* Seek;
    /* 004 */ void* Read;
    /* 005 */ void* Write;
};
static_assert(sizeof(LoadStorageWrapper_vtbl) == 0x30, "LoadStorageWrapper vtable");

struct LoadStorageWrapper : public BSStorage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LoadStorageWrapper();               // slot 000
    virtual uint64_t GetSize() override;                // slot 001  retail: sub_14063a630
    virtual uint64_t GetPosition() override;            // slot 002  retail: sub_14063a640
    virtual uint32_t Seek(int32_t offset, int32_t whence) override; // slot 003  retail: sub_14063a660
    virtual SKD_METHOD uint32_t Read(unsigned auiNumBytes /* name src: FO4_PDB */, void* aucBytes /* name src: FO4_PDB */) override; // slot 004  sub_14063a670
    virtual uint32_t Write(uint32_t numBytes, const void* bytes) override; // slot 005  retail: sub_14063a6b0

    // flat union member was: const LoadStorageWrapper_vtbl* vtbl;          // classhdr: vtable access

    void* file;                               // 20  Win32FileType*
    void* unk28;                              // 28

    // ---- class methods (classhdr.py) ----
    SKD_METHOD LoadStorageWrapper* DeletingDtor(unsigned char flags);       // sub_14063a6c0
    SKD_METHOD LoadStorageWrapper* Construct_14063a5f0(void* s__p); // sub_14063a5f0
};

static_assert(sizeof(LoadStorageWrapper) == 0x30, "LoadStorageWrapper layout");
static_assert(offsetof(LoadStorageWrapper, _refCount) == 0x08, "LoadStorageWrapper layout");
static_assert(offsetof(LoadStorageWrapper, swapBytes) == 0x0C, "LoadStorageWrapper layout");
static_assert(offsetof(LoadStorageWrapper, unk0D) == 0x0D, "LoadStorageWrapper layout");
static_assert(offsetof(LoadStorageWrapper, unk0E) == 0x0E, "LoadStorageWrapper layout");
static_assert(offsetof(LoadStorageWrapper, streamBuffer) == 0x10, "LoadStorageWrapper layout");
static_assert(offsetof(LoadStorageWrapper, useStreamBuffer) == 0x18, "LoadStorageWrapper layout");
static_assert(offsetof(LoadStorageWrapper, file) == 0x20, "LoadStorageWrapper layout");
static_assert(offsetof(LoadStorageWrapper, unk28) == 0x28, "LoadStorageWrapper layout");
