// BSSystemFileStorage -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsplatform/BSSystemFileStorage/BSSystemFileStorage.cpp, src/engine/bsplatform/BSSystemFileStorage/BSSystemFileStorage_p2.cpp;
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

struct BSSystemFileStorage;

struct BSSystemFileStorage_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSSystemFileStorage* self, unsigned int flags);
    /* 001 */ uint64_t (*GetSize)(BSSystemFileStorage* self);
    /* 002 */ uint64_t (*GetPosition)(BSSystemFileStorage* self);
    /* 003 */ void* Seek;
    /* 004 */ void* Read;
    /* 005 */ void* Write;
};
static_assert(sizeof(BSSystemFileStorage_vtbl) == 0x30, "BSSystemFileStorage vtable");

struct BSSystemFileStorage : public BSStorage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSystemFileStorage();              // slot 000
    virtual SKD_METHOD unsigned long long GetSize() override; // slot 001  sub_140ec3340
    virtual SKD_METHOD unsigned long long GetPosition() override; // slot 002  sub_140ec33f0
    virtual SKD_METHOD unsigned int Seek(int offset /* src: GUESS (high) */, int whence /* src: GUESS (high) */) override; // slot 003  sub_140ec34c0
    virtual SKD_METHOD unsigned Read(unsigned numBytes /* src: GUESS (high) */, void* bytes /* src: GUESS (high) */) override; // slot 004  sub_140ec35c0
    virtual SKD_METHOD uint32_t Write(unsigned int numBytes /* src: GUESS (medium) */, const void* base /* src: GUESS (medium) */) override; // slot 005  sub_140ec3770

    // flat union member was: const BSSystemFileStorage_vtbl* vtbl;         // classhdr: vtable access

    clib::BSSystemFileStorage__Attributes attributes; // 20  Attributes
    bool readSupported;                       // 30  // src: FO4_PDB +0x30 (old: unk30)
    bool writeSupported;                      // 31  // src: FO4_PDB +0x31 (old: unk31)
    bool goodForRead;                         // 32
    uint8_t pad33;                            // 33  std::uint8_t
    uint32_t pad34;                           // 34  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct(void* path /* src: GUESS (low) */, unsigned mode /* src: GUESS (medium) */, unsigned openMode /* src: GUESS (low) */);           // sub_140ec3260
    SKD_METHOD void Destruct();                         // sub_140ec32f0
    SKD_METHOD BSSystemFileStorage* DeletingDtor(unsigned flags);       // sub_140ec3820
    SKD_METHOD int RefreshFileAttributes(long long* out /* src: GUESS (medium) */); // sub_140ec33a0
    SKD_METHOD void GetPosition_140ec3460(long long* out /* src: GUESS (medium) */); // sub_140ec3460
    SKD_METHOD bool Seek_140ec3540(long long off /* src: GUESS (medium) */, int origin /* src: GUESS (medium) */); // sub_140ec3540
    SKD_METHOD uint32_t Read_140ec36a0(size_t size /* src: GUESS (medium) */, char* buf /* src: GUESS (medium) */); // sub_140ec36a0
};

static_assert(sizeof(BSSystemFileStorage) == 0x38, "BSSystemFileStorage layout");
static_assert(offsetof(BSSystemFileStorage, _refCount) == 0x08, "BSSystemFileStorage layout");
static_assert(offsetof(BSSystemFileStorage, swapBytes) == 0x0C, "BSSystemFileStorage layout");
static_assert(offsetof(BSSystemFileStorage, unk0D) == 0x0D, "BSSystemFileStorage layout");
static_assert(offsetof(BSSystemFileStorage, unk0E) == 0x0E, "BSSystemFileStorage layout");
static_assert(offsetof(BSSystemFileStorage, streamBuffer) == 0x10, "BSSystemFileStorage layout");
static_assert(offsetof(BSSystemFileStorage, useStreamBuffer) == 0x18, "BSSystemFileStorage layout");
static_assert(offsetof(BSSystemFileStorage, attributes) == 0x20, "BSSystemFileStorage layout");
static_assert(offsetof(BSSystemFileStorage, readSupported) == 0x30, "BSSystemFileStorage layout");
static_assert(offsetof(BSSystemFileStorage, writeSupported) == 0x31, "BSSystemFileStorage layout");
static_assert(offsetof(BSSystemFileStorage, goodForRead) == 0x32, "BSSystemFileStorage layout");
static_assert(offsetof(BSSystemFileStorage, pad33) == 0x33, "BSSystemFileStorage layout");
static_assert(offsetof(BSSystemFileStorage, pad34) == 0x34, "BSSystemFileStorage layout");
