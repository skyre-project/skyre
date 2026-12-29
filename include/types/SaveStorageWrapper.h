// SaveStorageWrapper -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/SaveStorageWrapper.cpp, src/game/misc/SaveStorageWrapper_p2.cpp;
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

struct SaveBufferedWriter;
struct Struct_14063a310;
struct SaveStorageWrapper;

struct SaveStorageWrapper_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SaveStorageWrapper* self, unsigned int flags);
    /* 001 */ uint64_t (*GetSize)(SaveStorageWrapper* self);
    /* 002 */ uint64_t (*GetPosition)(SaveStorageWrapper* self);
    /* 003 */ void* Seek;
    /* 004 */ void* Read;
    /* 005 */ void* Write;
};
static_assert(sizeof(SaveStorageWrapper_vtbl) == 0x30, "SaveStorageWrapper vtable");

struct SaveStorageWrapper : public BSStorage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SaveStorageWrapper();               // slot 000
    virtual uint64_t GetSize() override;                // slot 001  retail: sub_14063a4c0
    virtual uint64_t GetPosition() override;            // slot 002  retail: sub_14063a4d0
    virtual uint32_t Seek(int32_t offset, int32_t whence) override; // slot 003  retail: sub_14063a510
    virtual uint32_t Read(uint32_t numBytes, void* bytes) override; // slot 004  retail: sub_14063a520
    virtual SKD_METHOD uint32_t Write(unsigned int numBytes /* src: GUESS (high) */, const void* bytes /* src: GUESS (high) */) override; // slot 005  sub_14063a530

    // flat union member was: const SaveStorageWrapper_vtbl* vtbl;          // classhdr: vtable access

    Struct_14063a310* file;                   // 20  Win32FileType*  (retail code: Struct_14063a310)
    void* unk28;                              // 28
    uint64_t unk30;                           // 30  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SaveStorageWrapper* Construct(char* src /* src: GUESS (medium) */);           // sub_14063a310
    SKD_METHOD void Destruct();                         // sub_14063a450
    SKD_METHOD void* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_14063a700
    SKD_METHOD bool WriteFormIDToSave(unsigned v /* src: GUESS (medium) */); // sub_1409cf9b0
    SKD_METHOD unsigned int GetPosition_14063a4d0();    // sub_14063a4d0
};

static_assert(sizeof(SaveStorageWrapper) == 0x38, "SaveStorageWrapper layout");
static_assert(offsetof(SaveStorageWrapper, _refCount) == 0x08, "SaveStorageWrapper layout");
static_assert(offsetof(SaveStorageWrapper, swapBytes) == 0x0C, "SaveStorageWrapper layout");
static_assert(offsetof(SaveStorageWrapper, unk0D) == 0x0D, "SaveStorageWrapper layout");
static_assert(offsetof(SaveStorageWrapper, unk0E) == 0x0E, "SaveStorageWrapper layout");
static_assert(offsetof(SaveStorageWrapper, streamBuffer) == 0x10, "SaveStorageWrapper layout");
static_assert(offsetof(SaveStorageWrapper, useStreamBuffer) == 0x18, "SaveStorageWrapper layout");
static_assert(offsetof(SaveStorageWrapper, file) == 0x20, "SaveStorageWrapper layout");
static_assert(offsetof(SaveStorageWrapper, unk28) == 0x28, "SaveStorageWrapper layout");
static_assert(offsetof(SaveStorageWrapper, unk30) == 0x30, "SaveStorageWrapper layout");
