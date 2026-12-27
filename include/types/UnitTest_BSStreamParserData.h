// UnitTest_BSStreamParserData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/UnitTest_BSStreamParserData.cpp;
// keep it in step with the class file.
// REAL BASES: BSStreamParserData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSStreamParserData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSStreamParserData.h"

struct UnitTest_BSStreamParserData;

struct UnitTest_BSStreamParserData_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Begin;  // src: LE_MAP
    /* 002 */ void* End;  // src: FO4_PDB
    /* 003 */ void* GetStream;  // src: LE_MAP
};
static_assert(sizeof(UnitTest_BSStreamParserData_vtbl) == 0x20, "UnitTest_BSStreamParserData vtable");

struct UnitTest_BSStreamParserData : public BSStreamParserData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UnitTest_BSStreamParserData();      // slot 000
    virtual bool Begin() override;                      // slot 001  retail: sub_141572220
    virtual void End() override;                        // slot 002  retail: sub_141572230
    virtual NiBinaryStream* GetStream() override;       // slot 003  retail: sub_141572240

    // flat union member was: const UnitTest_BSStreamParserData_vtbl* vtbl; // classhdr: vtable access

    void* stream;                             // 08  // src: GUESS (confidence: high) (object allocated by the constructor and returned by GetStream)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD UnitTest_BSStreamParserData* Construct();           // sub_141572090
    SKD_METHOD UnitTest_BSStreamParserData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141572180
    SKD_METHOD void* GetStream_141572240();             // sub_141572240
    SKD_METHOD void** Destruct_141572130();             // sub_141572130
};

static_assert(sizeof(UnitTest_BSStreamParserData) == 0x10, "UnitTest_BSStreamParserData layout");
static_assert(offsetof(UnitTest_BSStreamParserData, stream) == 0x08, "UnitTest_BSStreamParserData layout");
