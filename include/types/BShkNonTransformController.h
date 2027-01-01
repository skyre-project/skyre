// BShkNonTransformController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BShkNonTransformController.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiNode;
struct BShkNonTransformController;

struct Struct_140422250;  // classhdr: method type
struct Opaque_140bdd1a0_table__p;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct BShkNonTransformController_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Init;  // src: LE_MAP
    /* 002 */ void* Sync;  // src: LE_MAP
    /* 003 */ void* FindTarget;  // src: FO4_PDB
};
static_assert(sizeof(BShkNonTransformController_vtbl) == 0x20, "BShkNonTransformController vtable");

struct BShkNonTransformController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BShkNonTransformController();       // slot 000
    virtual void Init();                                // slot 001  signature unknown
    virtual void Sync();                                // slot 002  signature unknown
    virtual bool FindTarget(char* a2, NiAVObject* a3);  // slot 003  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const BShkNonTransformController_vtbl* vtbl;  // classhdr: vtable access

    uint32_t source;                          // 08  std::uint32_t  // src: FO4_PDB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    NiNode* target;                           // 10  (run time: NiNode)  // src: FO4_PDB +0x10 (old: node)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char Init(Struct_140422250* arCInfo /* name src: FO4_PDB */);           // sub_140422250
    __declspec(noinline) BShkNonTransformController* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_140422720
    __declspec(noinline) void Destruct() noexcept;                         // sub_140422c20
    SKD_METHOD bool FindTarget(const char* apName /* name src: FO4_PDB */, Opaque_140bdd1a0_table__p* table__p);          // sub_140bdd1a0
    SKD_METHOD float GetFloatAtIndex(void** arrRef /* src: GUESS (low) */); // sub_140bdd230
};

static_assert(sizeof(BShkNonTransformController) == 0x18, "BShkNonTransformController layout");
static_assert(offsetof(BShkNonTransformController, source) == 0x08, "BShkNonTransformController layout");
static_assert(offsetof(BShkNonTransformController, target) == 0x10, "BShkNonTransformController layout");
