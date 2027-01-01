// CompressedArchiveFile -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/CompressedArchiveFile.cpp;
// keep it in step with the class file.
// REAL BASES: ArchiveFile at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ArchiveFile=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ArchiveFile.h"

struct CompressedArchiveFile;

struct Archive;  // classhdr: method type
struct CompressedArchiveFile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CompressedArchiveFile* self, unsigned int flags);
    /* 001 */ bool (*good)(CompressedArchiveFile* self);
    /* 002 */ void (*seek)(CompressedArchiveFile* self, int32_t numBytes);
    /* 003 */ uint32_t (*tell)(CompressedArchiveFile* self);
    /* 004 */ void (*get_info)(CompressedArchiveFile* self, void* buf);
    /* 005 */ void (*set_endian_swap)(CompressedArchiveFile* self, bool doSwap);
    /* 006 */ void (*seek_6)(CompressedArchiveFile* self, int32_t offset, int32_t from);
    /* 007 */ uint32_t (*size)(CompressedArchiveFile* self);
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
static_assert(sizeof(CompressedArchiveFile_vtbl) == 0x98, "CompressedArchiveFile vtable");

struct CompressedArchiveFile : public ArchiveFile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CompressedArchiveFile();            // slot 000
    virtual void seek(int32_t numBytes) override;       // slot 002  retail: sub_140eb9ea0
    virtual void set_endian_swap(bool doSwap) override; // slot 005  retail: sub_140eb9f40
    virtual void seek_6(int32_t offset, int32_t from) override; // slot 006  retail: sub_140eb9ec0
    virtual SKD_METHOD unsigned int size() override;    // slot 007  sub_140eb9ef0
    virtual unsigned char Open(void*, char textMode /* src: GUESS (medium) */) override; // slot 008  retail: sub_140eb9e60
    virtual SKD_METHOD unsigned int GetSize() override; // slot 00A  sub_140eb9ee0
    virtual void Read() override;                       // slot 00B  retail: sub_140eba2b0
    virtual void Read_C() override;                     // slot 00C  retail: sub_140eba2a0
    virtual SKD_METHOD bool Exist() override;           // slot 010  sub_140eb9f10
    virtual unsigned int ReadF(void* buf, unsigned int n) override; // slot 011  retail: sub_140eba0a0
    virtual unsigned WriteF(char* dst, unsigned n) override; // slot 012  retail: sub_140eb9f00

    // flat union member was: const CompressedArchiveFile_vtbl* vtbl;       // classhdr: vtable access

    void* zStream;                            // 190  // src: FNV_XBOX_PDB +0x190 (old: unk190)
    void* uncompressedBuffer;                 // 198  // src: FNV_XBOX_PDB +0x198 (old: unk198)
    uint32_t uncompressedFileSize;            // 1A0  std::uint32_t  // src: FNV_XBOX_PDB +0x1A0 (old: unk1A0)
    uint32_t uncompressedBufferSize;          // 1A4  std::uint32_t  // src: FNV_XBOX_PDB +0x1A4 (old: unk1A4)
    int64_t uncompressedBufferPos;            // 1A8  std::int64_t  // src: FNV_XBOX_PDB +0x1A8 (old: unk1A8)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140eb9da0
    SKD_METHOD bool Open();                             // sub_140eb9e60
    __declspec(noinline) CompressedArchiveFile* Construct(void* fileName /* src: GUESS (medium) */, Archive* archive /* src: GUESS (medium) */, void* a4, int a5, int a6);           // sub_140eb9f70
    SKD_METHOD CompressedArchiveFile* DeletingDtor(unsigned flags /* src: GUESS (high) */) noexcept;       // sub_140eba680
    SKD_METHOD unsigned StandardReadF(char* dst, unsigned n); // sub_140eba0b0
    SKD_METHOD unsigned Read_140eb9f30(void* buf /* src: GUESS (medium) */, size_t n /* src: GUESS (medium) */, void* sizes__p); // sub_140eb9f30
};

static_assert(sizeof(CompressedArchiveFile) == 0x1B0, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, _absoluteCurrentPos) == 0x08, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, _pad0C) == 0x0C, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, _readFn) == 0x10, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, _writeFn) == 0x18, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, bufferAllocSize) == 0x20, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, bufferReadSize) == 0x24, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, pos) == 0x28, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, currentFilePos) == 0x2C, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, buffer) == 0x30, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, file) == 0x38, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, mode) == 0x40, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, isGood) == 0x44, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, pad45) == 0x45, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, pad46) == 0x46, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, useAuxBuffer) == 0x48, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, pad049) == 0x49, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, pad04A) == 0x4A, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, pad04C) == 0x4C, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, auxBuffer) == 0x50, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, auxTrueFilePos) == 0x58, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, auxBufferMinIndex) == 0x5C, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, auxBufferMaxIndex) == 0x60, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, fileName) == 0x64, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, result) == 0x168, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, ioSize) == 0x16C, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, trueFilePos) == 0x170, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, fileSize) == 0x174, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, virtualAlloc) == 0x178, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, unk179) == 0x179, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, unk17A) == 0x17A, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, archive) == 0x180, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, archiveOffset) == 0x188, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, zStream) == 0x190, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, uncompressedBuffer) == 0x198, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, uncompressedFileSize) == 0x1A0, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, uncompressedBufferSize) == 0x1A4, "CompressedArchiveFile layout");
static_assert(offsetof(CompressedArchiveFile, uncompressedBufferPos) == 0x1A8, "CompressedArchiveFile layout");
