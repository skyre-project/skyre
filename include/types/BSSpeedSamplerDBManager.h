// BSSpeedSamplerDBManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSpeedSamplerDBManager.cpp;
// keep it in step with the class file.
// REAL BASES: BSISpeedSamplerDB at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSISpeedSamplerDB=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSISpeedSamplerDB.h"

struct BSSpeedSamplerDBManager;

struct BSSpeedSamplerDBManager_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* QuerySpeedImpl;  // src: FO4_PDB
};
static_assert(sizeof(BSSpeedSamplerDBManager_vtbl) == 0x10, "BSSpeedSamplerDBManager vtable");

struct BSISpeedSamplerDB;  // classhdr: method type
struct BSSpeedSamplerDBManager : public BSISpeedSamplerDB {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSpeedSamplerDBManager();          // slot 000
    virtual float QuerySpeedImpl(hkbContext* a2, int32_t a3, float a4, float a5) override; // slot 001  retail: sub_140bdd870

    // flat union member was: const BSSpeedSamplerDBManager_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD float QuerySpeedImpl(void** objRef /* src: GUESS (medium) */, int recKey /* src: GUESS (medium) */, float entKey /* src: GUESS (medium) */, float queryValue /* src: GUESS (low) */);             // sub_140bdd870
    SKD_METHOD void* DeletingDtor(unsigned int flag /* src: GUESS (medium) */);       // sub_140bdde60
    SKD_METHOD BSISpeedSamplerDB* Construct();                     // sub_140bdd260
    SKD_METHOD unsigned char LoadSampleData(clib::BSFixedString* key /* src: GUESS (medium) */, long long* outRef /* src: GUESS (medium) */); // sub_140bdd660
};

static_assert(sizeof(BSSpeedSamplerDBManager) == 0x48, "BSSpeedSamplerDBManager layout");
static_assert(offsetof(BSSpeedSamplerDBManager, unk08) == 0x08, "BSSpeedSamplerDBManager layout");
static_assert(offsetof(BSSpeedSamplerDBManager, speedSampleMap) == 0x10, "BSSpeedSamplerDBManager layout");
static_assert(offsetof(BSSpeedSamplerDBManager, speedSampleMapLock) == 0x40, "BSSpeedSamplerDBManager layout");
