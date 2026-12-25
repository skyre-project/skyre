// ITextureDB -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ITextureDB.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ITextureDB;

struct ITextureDB_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetTexture;  // src: LE_MAP
    /* 002 */ void* GetTexture;  // src: LE_MAP
    /* 003 */ void* Demand;  // src: LE_MAP
};
static_assert(sizeof(ITextureDB_vtbl) == 0x20, "ITextureDB vtable");

struct ITextureDB {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ITextureDB();                       // slot 000
    virtual void SetTexture();                          // slot 001  signature unknown
    virtual void GetTexture();                          // slot 002  signature unknown
    virtual void Demand();                              // slot 003  signature unknown

    // flat union member was: const ITextureDB_vtbl* vtbl;                  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ITextureDB* DeletingDtor(unsigned char flags /* src: GUESS (medium) */);       // sub_140fd7880
};

static_assert(sizeof(ITextureDB) == 0x8, "ITextureDB layout");
