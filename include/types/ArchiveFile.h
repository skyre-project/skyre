// ArchiveFile -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/ArchiveFile/ArchiveFile.cpp, src/game/misc/ArchiveFile/ArchiveFile_p2.cpp, src/game/misc/ArchiveFile/ArchiveFile_p3.cpp;
// keep it in step with the class file.
// REAL BASES: BSFile at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSFile=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSFile.h"

struct ArchiveFile;

struct Opaque_140eb9c40_dst;  // classhdr: method type
struct Opaque_140eb9cf0_buf;  // classhdr: method type
struct ArchiveFile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ArchiveFile* self, unsigned int flags);
    /* 001 */ bool (*good)(ArchiveFile* self);
    /* 002 */ void (*seek)(ArchiveFile* self, int32_t numBytes);
    /* 003 */ uint32_t (*tell)(ArchiveFile* self);
    /* 004 */ void (*get_info)(ArchiveFile* self, void* buf);
    /* 005 */ void (*set_endian_swap)(ArchiveFile* self, bool doSwap);
    /* 006 */ void (*seek_6)(ArchiveFile* self, int32_t offset, int32_t from);
    /* 007 */ uint32_t (*size)(ArchiveFile* self);
    /* 008 */ void* Open;  // src: LE_MAP
    /* 009 */ void* OpenByFilePointer;  // src: LE_MAP
    /* 00A */ void* GetSize;  // src: LE_MAP
    /* 00B */ void* Read;  // src: LE_MAP
    /* 00C */ void* Read_C;  // src: LE_MAP
    /* 00D */ void* GetLine;  // src: LE_MAP
    /* 00E */ void* Write;  // src: LE_MAP
    /* 00F */ void* Write_F;  // src: LE_MAP
    /* 010 */ void* Exist;  // src: LE_MAP
    /* 011 */ void* ReadF;  // src: LE_MAP
    /* 012 */ void* WriteF;  // src: LE_MAP
};
static_assert(sizeof(ArchiveFile_vtbl) == 0x98, "ArchiveFile vtable");

struct ArchiveFile : public BSFile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ArchiveFile();                      // slot 000
    virtual void seek(int32_t numBytes) override;       // slot 002  retail: sub_140eb96e0
    virtual void set_endian_swap(bool doSwap) override; // slot 005  retail: sub_140eb9810
    virtual void seek_6(int32_t offset, int32_t from) override; // slot 006  retail: sub_140eb9700
    virtual unsigned char Open(void*, char textMode /* src: GUESS (medium) */) override; // slot 008  retail: sub_140eb96a0
    virtual SKD_METHOD unsigned int GetSize() override; // slot 00A  sub_140eb9780
    virtual void Read() override;                       // slot 00B  retail: sub_140eb9cf0
    virtual void Read_C() override;                     // slot 00C  retail: sub_140eb9c40
    virtual SKD_METHOD bool Exist() override;           // slot 010  sub_140eb97a0
    virtual unsigned int ReadF(void* buf, unsigned int n) override; // slot 011  retail: sub_140eb9bf0
    virtual unsigned WriteF(char* dst, unsigned n) override; // slot 012  retail: sub_140eb9790

    // flat union member was: const ArchiveFile_vtbl* vtbl;                 // classhdr: vtable access

    void* archive;                            // 180  // src: FNV_XBOX_PDB +0x180 (old: unk180)
    uint32_t archiveOffset;                   // 188  std::uint32_t  // src: FNV_XBOX_PDB +0x188 (old: unk188)
    unsigned char _pad_18C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140eb95f0
    SKD_METHOD bool Open();                             // sub_140eb96a0
    SKD_METHOD void* Construct(const char* name, void* arch__p, unsigned offset, unsigned size, int nameMode);           // sub_140eb9840
    SKD_METHOD unsigned ReadF_140eb9bf0(void* buf /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */);          // sub_140eb9bf0
    SKD_METHOD unsigned Read(Opaque_140eb9c40_dst* dst /* src: GUESS (high) */);                 // sub_140eb9c40
    SKD_METHOD ArchiveFile* DeletingDtor(unsigned flags /* src: GUESS (high) */);       // sub_140eba640
    SKD_METHOD int ReadFromBuffer(void* dst /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */); // sub_140ec4d20
    SKD_METHOD unsigned Read_140eb97c0(void* buf /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */); // sub_140eb97c0
    SKD_METHOD unsigned int Read(Opaque_140eb9cf0_buf* buf /* src: GUESS (medium) */);                           // sub_140eb9cf0
    SKD_METHOD unsigned ReadFromArchive(char *dst /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, int extra /* src: GUESS (medium) */); // sub_140eb99d0
    SKD_METHOD long long seek_140eb9700(unsigned int offset /* src: GUESS (medium) */, int whence /* src: GUESS (high) */); // sub_140eb9700
};

static_assert(sizeof(ArchiveFile) == 0x190, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, _absoluteCurrentPos) == 0x08, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, _pad0C) == 0x0C, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, _readFn) == 0x10, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, _writeFn) == 0x18, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, bufferAllocSize) == 0x20, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, bufferReadSize) == 0x24, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, pos) == 0x28, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, currentFilePos) == 0x2C, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, buffer) == 0x30, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, file) == 0x38, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, mode) == 0x40, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, isGood) == 0x44, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, pad45) == 0x45, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, pad46) == 0x46, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, useAuxBuffer) == 0x48, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, pad049) == 0x49, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, pad04A) == 0x4A, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, pad04C) == 0x4C, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, auxBuffer) == 0x50, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, auxTrueFilePos) == 0x58, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, auxBufferMinIndex) == 0x5C, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, auxBufferMaxIndex) == 0x60, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, fileName) == 0x64, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, result) == 0x168, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, ioSize) == 0x16C, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, trueFilePos) == 0x170, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, fileSize) == 0x174, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, virtualAlloc) == 0x178, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, unk179) == 0x179, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, unk17A) == 0x17A, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, archive) == 0x180, "ArchiveFile layout");
static_assert(offsetof(ArchiveFile, archiveOffset) == 0x188, "ArchiveFile layout");
