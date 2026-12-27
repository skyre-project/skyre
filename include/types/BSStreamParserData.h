// BSStreamParserData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsmain/BSStreamParserData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSStreamParserData;

struct NiBinaryStream;  // classhdr: method type
struct BSStreamParserData_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Begin;  // src: LE_MAP
    /* 002 */ void* End;  // src: FO4_PDB
    /* 003 */ void* GetStream;  // src: LE_MAP
};
static_assert(sizeof(BSStreamParserData_vtbl) == 0x20, "BSStreamParserData vtable");

struct BSStreamParserData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSStreamParserData();               // slot 000
    virtual bool Begin();                               // slot 001  signature: slot_sigs.csv (LE_MAP: BSResourceStreamParser::Begin)
    virtual void End();                                 // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual NiBinaryStream* GetStream();                // slot 003  signature: slot_sigs.csv (LE_MAP: BSResourceStreamParser::GetStream)

    // flat union member was: const BSStreamParserData_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSStreamParserData* DeletingDtor(unsigned int flags /* src: GUESS (low) */); // sub_141172420
};

static_assert(sizeof(BSStreamParserData) == 0x8, "BSStreamParserData layout");
