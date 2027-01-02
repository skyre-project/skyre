// BSSaveDataSystemUtilityFile -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSaveDataSystemUtilityFile.cpp;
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

struct BSSaveDataSystemUtilityFile;

struct BSSaveDataSystemUtilityFile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSSaveDataSystemUtilityFile* self, unsigned int flags);
    /* 001 */ bool (*good)(BSSaveDataSystemUtilityFile* self);
    /* 002 */ void (*seek)(BSSaveDataSystemUtilityFile* self, int32_t numBytes);
    /* 003 */ uint32_t (*tell)(BSSaveDataSystemUtilityFile* self);
    /* 004 */ void (*get_info)(BSSaveDataSystemUtilityFile* self, void* buf);
    /* 005 */ void (*set_endian_swap)(BSSaveDataSystemUtilityFile* self, bool doSwap);
    /* 006 */ void (*seek_6)(BSSaveDataSystemUtilityFile* self, int32_t offset, int32_t from);
    /* 007 */ uint32_t (*size)(BSSaveDataSystemUtilityFile* self);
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
    /* 013 */ void* vf13;
    /* 014 */ void* QBuffer;  // src: FO4_PDB
    /* 015 */ void* vf15;
};
static_assert(sizeof(BSSaveDataSystemUtilityFile_vtbl) == 0xB0, "BSSaveDataSystemUtilityFile vtable");

struct NiFile;  // classhdr: method type
struct BSSaveDataSystemUtilityFile : public BSFile {
    unsigned char _pad_180[0x100];
    void* unk280;                             // 280  src: SHAPE (as its methods read it)
    unsigned char _pad_288[0x88];
    void* unk310;                             // 310  src: SHAPE (as its methods read it)
    unsigned char _pad_318[0x408];
    void* unk720;                             // 720  src: SHAPE (as its methods read it)
    unsigned char _pad_728[0x108];
    void* unk830;                             // 830  src: SHAPE (as its methods read it)
    unsigned char _pad_838[0x120];
    void* unk958;                             // 958  src: SHAPE (as its methods read it)
    unsigned char _pad_960[0x120];
    void* unkA80;                             // A80  src: SHAPE (as its methods read it)
    unsigned char _pad_A88[0x128];
    void* unkBB0;                             // BB0  src: SHAPE (as its methods read it)
    unsigned char _pad_BB8[0x18];
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSaveDataSystemUtilityFile();      // slot 000
    virtual void seek(int32_t numBytes) override;       // slot 002  retail: sub_1415a97c8
    virtual void seek_6(int32_t offset, int32_t from) override; // slot 006  retail: sub_1415a97c8
    virtual unsigned char Open(void*, char textMode /* src: GUESS (medium) */) override; // slot 008  retail: sub_1415a97c8
    virtual unsigned GetSize() override;                // slot 00A  retail: sub_1415a97c8
    virtual unsigned int ReadF(void* buf, unsigned int n) override; // slot 011  retail: sub_1415a97c8
    virtual unsigned WriteF(char* dst, unsigned n) override; // slot 012  retail: sub_1415a97c8
    virtual void vf13();                                // slot 013  signature unknown
    virtual void* QBuffer();                            // slot 014  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void vf15();                                // slot 015  signature unknown

    // flat union member was: const BSSaveDataSystemUtilityFile_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSSaveDataSystemUtilityFile* DeletingDtor(unsigned int flag /* src: GUESS (medium) */);       // sub_14159d3a0
    SKD_METHOD NiFile* Destruct_14159d290();            // sub_14159d290
};

static_assert(sizeof(BSSaveDataSystemUtilityFile) == 0xBD0, "BSSaveDataSystemUtilityFile layout");  // size: what the code frees
static_assert(offsetof(BSSaveDataSystemUtilityFile, _absoluteCurrentPos) == 0x08, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, _pad0C) == 0x0C, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, _readFn) == 0x10, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, _writeFn) == 0x18, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, bufferAllocSize) == 0x20, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, bufferReadSize) == 0x24, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, pos) == 0x28, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, currentFilePos) == 0x2C, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, buffer) == 0x30, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, file) == 0x38, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, mode) == 0x40, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, isGood) == 0x44, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, pad45) == 0x45, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, pad46) == 0x46, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, useAuxBuffer) == 0x48, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, pad049) == 0x49, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, pad04A) == 0x4A, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, pad04C) == 0x4C, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, auxBuffer) == 0x50, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, auxTrueFilePos) == 0x58, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, auxBufferMinIndex) == 0x5C, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, auxBufferMaxIndex) == 0x60, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, fileName) == 0x64, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, result) == 0x168, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, ioSize) == 0x16C, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, trueFilePos) == 0x170, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, fileSize) == 0x174, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, virtualAlloc) == 0x178, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, unk179) == 0x179, "BSSaveDataSystemUtilityFile layout");
static_assert(offsetof(BSSaveDataSystemUtilityFile, unk17A) == 0x17A, "BSSaveDataSystemUtilityFile layout");
