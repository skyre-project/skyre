// BSMemStorage -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMemStorage.cpp, src/engine/bsscript/BSMemStorage.cpp;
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

struct Win32FileType;
struct BSMemStorage;

struct SkyrimScript__DataFileHandleReaderWriter;  // classhdr: method type
struct BSMemStorage_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSMemStorage* self, unsigned int flags);
    /* 001 */ uint64_t (*GetSize)(BSMemStorage* self);
    /* 002 */ uint64_t (*GetPosition)(BSMemStorage* self);
    /* 003 */ void* Seek;
    /* 004 */ void* Read;
    /* 005 */ void* Write;
};
static_assert(sizeof(BSMemStorage_vtbl) == 0x30, "BSMemStorage vtable");

struct BSMemStorage : public BSStorage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMemStorage();                     // slot 000
    virtual uint64_t GetSize() override;                // slot 001  retail: sub_140ec1710
    virtual uint64_t GetPosition() override;            // slot 002  retail: sub_140ec1720
    virtual SKD_METHOD unsigned Seek(int off /* src: GUESS (high) */, int mode /* src: GUESS (high) */) override; // slot 003  sub_140ec1730
    virtual SKD_METHOD uint32_t Read(unsigned n /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) override; // slot 004  sub_140ec17a0
    virtual SKD_METHOD unsigned Write(unsigned n /* src: GUESS (high) */, const void* src /* src: GUESS (high) */) override; // slot 005  sub_140ec1800

    // flat union member was: const BSMemStorage_vtbl* vtbl;                // classhdr: vtable access

    Win32FileType* file;                      // 20  Win32FileType*  // type src: COMMONLIB
    void* currentPos;                         // 28  // src: FO4_PDB +0x28 (old: unk28)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSMemStorage* DeletingDtor(unsigned int flag);       // sub_1401e7700
    SKD_METHOD bool ReadVersionedUInt64(SkyrimScript__DataFileHandleReaderWriter* reader /* src: GUESS (low) */, uint16_t version /* src: GUESS (medium) */, uint64_t* out /* src: GUESS (high) */); // sub_14148ada0
    SKD_METHOD void Destruct();                         // sub_140ec16c0
    SKD_METHOD int WriteU64(unsigned long long value /* src: GUESS (medium) */); // sub_141491d90
};

static_assert(sizeof(BSMemStorage) == 0x30, "BSMemStorage layout");
static_assert(offsetof(BSMemStorage, _refCount) == 0x08, "BSMemStorage layout");
static_assert(offsetof(BSMemStorage, swapBytes) == 0x0C, "BSMemStorage layout");
static_assert(offsetof(BSMemStorage, unk0D) == 0x0D, "BSMemStorage layout");
static_assert(offsetof(BSMemStorage, unk0E) == 0x0E, "BSMemStorage layout");
static_assert(offsetof(BSMemStorage, streamBuffer) == 0x10, "BSMemStorage layout");
static_assert(offsetof(BSMemStorage, useStreamBuffer) == 0x18, "BSMemStorage layout");
static_assert(offsetof(BSMemStorage, file) == 0x20, "BSMemStorage layout");
static_assert(offsetof(BSMemStorage, currentPos) == 0x28, "BSMemStorage layout");
