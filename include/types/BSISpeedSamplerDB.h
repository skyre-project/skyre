// BSISpeedSamplerDB -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSISpeedSamplerDB.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSISpeedSamplerDB;

struct hkbContext;  // classhdr: method type
struct BSISpeedSamplerDB_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* QuerySpeedImpl;  // src: FO4_PDB
};
static_assert(sizeof(BSISpeedSamplerDB_vtbl) == 0x10, "BSISpeedSamplerDB vtable");

struct BSISpeedSamplerDB {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSISpeedSamplerDB();                // slot 000
    virtual float QuerySpeedImpl(hkbContext* a2, int32_t a3, float a4, float a5); // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const BSISpeedSamplerDB_vtbl* vtbl;           // classhdr: vtable access

    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    clib::BSTScatterTable speedSampleMap;     // 10  BSTScatterTable  // src: GUESS (confidence: medium) (hash map searched by key, loaded speed sampler entries are inserted)
    uint64_t speedSampleMapLock;              // 40  std::uint64_t  // src: GUESS (confidence: high) (spin lock taken around lookup and insert in that map)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** sub_140bdd620();                  // sub_140bdd620
    SKD_METHOD BSISpeedSamplerDB* DeletingDtor(unsigned int flags);  // sub_140bdde30
};

static_assert(sizeof(BSISpeedSamplerDB) == 0x48, "BSISpeedSamplerDB layout");
static_assert(offsetof(BSISpeedSamplerDB, unk08) == 0x08, "BSISpeedSamplerDB layout");
static_assert(offsetof(BSISpeedSamplerDB, speedSampleMap) == 0x10, "BSISpeedSamplerDB layout");
static_assert(offsetof(BSISpeedSamplerDB, speedSampleMapLock) == 0x40, "BSISpeedSamplerDB layout");
