// IMemoryManagerFile -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMemoryManagerFile.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IMemoryManagerFile;

struct IMemoryManagerFile_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Read;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
    /* 003 */ void* Size;  // src: LE_MAP
    /* 004 */ void* Seek;  // src: LE_MAP
};
static_assert(sizeof(IMemoryManagerFile_vtbl) == 0x28, "IMemoryManagerFile vtable");

struct IMemoryManagerFile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMemoryManagerFile();               // slot 000
    virtual void Read();                                // slot 001  signature unknown
    virtual void Write();                               // slot 002  signature unknown
    virtual void Size();                                // slot 003  signature unknown
    virtual void Seek();                                // slot 004  signature unknown

    // flat union member was: const IMemoryManagerFile_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMemoryManagerFile* DeletingDtor(unsigned char flags /* src: GUESS (medium) */);       // sub_1406653d0
};

static_assert(sizeof(IMemoryManagerFile) == 0x8, "IMemoryManagerFile layout");
