// MemoryManagerFile -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/MemoryManagerFile.cpp;
// keep it in step with the class file.
// REAL BASES: IMemoryManagerFile at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMemoryManagerFile=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMemoryManagerFile.h"

struct MemoryManagerFile;

struct MemoryManagerFile_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Read;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Size;  // src: LE_MAP
    /* 004 */ void* Seek;  // src: LE_MAP
};
static_assert(sizeof(MemoryManagerFile_vtbl) == 0x28, "MemoryManagerFile vtable");

struct MemoryManagerFile : public IMemoryManagerFile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MemoryManagerFile();                // slot 000
    virtual void Read() override;                       // slot 001  retail: sub_140665300
    virtual void Write() override;                      // slot 002  retail: sub_140665330
    virtual void Size() override;                       // slot 003  retail: sub_140665360
    virtual void Seek() override;                       // slot 004  retail: sub_140665390

    // flat union member was: const MemoryManagerFile_vtbl* vtbl;           // classhdr: vtable access

    uint32_t fileFlags;                       // 08  std::uint32_t  // src: FO4_PDB (confidence: high) MemoryManagerFile::File.uiFlags (Seek, Size and Write mask it and add the file error code in both games)
    unsigned char _pad_C[0xC];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MemoryManagerFile* Construct(void* heap /* src: GUESS (low) */);           // sub_140665270
    SKD_METHOD void Destruct();                         // sub_1406652d0
    SKD_METHOD unsigned Read(void* buf /* src: GUESS (low) */, unsigned size /* src: GUESS (low) */);           // sub_140665300
    SKD_METHOD unsigned int Write(const void* buf /* src: GUESS (medium) */, unsigned long count /* src: GUESS (medium) */);           // sub_140665330
    SKD_METHOD unsigned int GetPosition();              // sub_140665360
    SKD_METHOD int Seek(int offset /* src: GUESS (medium) */);           // sub_140665390
    SKD_METHOD MemoryManagerFile* DeletingDtor(unsigned int freeFlag /* src: GUESS (high) */);       // sub_140665410
};

static_assert(sizeof(MemoryManagerFile) == 0x18, "MemoryManagerFile layout");
static_assert(offsetof(MemoryManagerFile, fileFlags) == 0x08, "MemoryManagerFile layout");
