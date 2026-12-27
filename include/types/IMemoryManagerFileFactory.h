// IMemoryManagerFileFactory -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMemoryManagerFileFactory.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonExplicit (the family header of BSTSingletonExplicit<IMemoryManagerFileFactory>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonExplicit=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonExplicit.h"

struct IMemoryManagerFileFactory;

struct IMemoryManagerFileFactory_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Create;  // src: LE_MAP
    /* 002 */ void* OpenSingletonFile;  // src: LE_MAP
    /* 003 */ void* CloseSingletonFile;  // src: LE_MAP
};
static_assert(sizeof(IMemoryManagerFileFactory_vtbl) == 0x20, "IMemoryManagerFileFactory vtable");

struct IMemoryManagerFileFactory : public BSTSingletonExplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMemoryManagerFileFactory();        // slot 000
    virtual void Create();                              // slot 001  signature unknown
    virtual void OpenSingletonFile();                   // slot 002  signature unknown
    virtual void CloseSingletonFile();                  // slot 003  signature unknown

    // flat union member was: const IMemoryManagerFileFactory_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMemoryManagerFileFactory* DeletingDtor(unsigned int flag /* src: GUESS (low) */);       // sub_140665040
};

static_assert(sizeof(IMemoryManagerFileFactory) == 0x8, "IMemoryManagerFileFactory layout");
