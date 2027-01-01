// HavokStreambufFactory -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/HavokStreambufFactory.cpp;
// keep it in step with the class file.
// REAL BASES: hkNativeFileSystem at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkNativeFileSystem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkNativeFileSystem.h"

struct HavokStreambufFactory;

struct HavokStreambufFactory_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HavokStreambufFactory* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(HavokStreambufFactory* self);
    /* 002 */ void (*calcContentStatistics)(HavokStreambufFactory* self, void* collector, void* class_);
    /* 003 */ void* openReader;
    /* 004 */ void* openWriter;  // src: FNV_XBOX_PDB
    /* 005 */ void* listDirectory;
};
static_assert(sizeof(HavokStreambufFactory_vtbl) == 0x30, "HavokStreambufFactory vtable");

struct HavokStreambufFactory : public hkNativeFileSystem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HavokStreambufFactory();            // slot 000
    virtual hkStreamWriter* openWriter(const char* name) override; // slot 004  retail: sub_1403ff190

    // flat union member was: const HavokStreambufFactory_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) HavokStreambufFactory* DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept;       // sub_1403fe6b0
    SKD_METHOD void* openWriter_1403ff190(const char* apName /* name src: FO4_PDB */); // sub_1403ff190
};

static_assert(sizeof(HavokStreambufFactory) == 0x10, "HavokStreambufFactory layout");
static_assert(offsetof(HavokStreambufFactory, memSizeAndFlags) == 0x08, "HavokStreambufFactory layout");
static_assert(offsetof(HavokStreambufFactory, referenceCount) == 0x0A, "HavokStreambufFactory layout");
