// ITempEffectFactory -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ITempEffectFactory.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ITempEffectFactory;

struct BSTempEffect;  // classhdr: method type
struct ITempEffectFactory_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Create;  // src: FO4_PDB
};
static_assert(sizeof(ITempEffectFactory_vtbl) == 0x10, "ITempEffectFactory vtable");

struct ITempEffectFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ITempEffectFactory();               // slot 000
    virtual BSTempEffect* Create();                     // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const ITempEffectFactory_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ITempEffectFactory* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404a90d0
    SKD_METHOD void* InitFactoryVtable();               // sub_1404a9d30
    SKD_METHOD void** ConstructWithStaticTable();       // sub_1404a9d80
    SKD_METHOD void** Construct_1404a9dd0();            // sub_1404a9dd0
    SKD_METHOD void** sub_1404a9e20();                  // sub_1404a9e20
    SKD_METHOD void** Construct_1404a9e70();            // sub_1404a9e70
    SKD_METHOD void** InitFactoryTable();               // sub_1404a9ec0
    static SKD_METHOD void* UnregisterFactory(unsigned char aucType /* name src: FO4_PDB */); // sub_1404a97c0
};

static_assert(sizeof(ITempEffectFactory) == 0x8, "ITempEffectFactory layout");
