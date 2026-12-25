// BGSMultiTechniqueAttach -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSMultiTechniqueAttach/BGSMultiTechniqueAttach.cpp;
// keep it in step with the class file.
// REAL BASES: BSAttachTechniques__BSAttachTechnique at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSAttachTechniques__BSAttachTechnique=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSAttachTechniques__BSAttachTechnique.h"

struct BGSMultiTechniqueAttach;

struct Struct_1401f6f50;  // classhdr: method type
struct BGSMultiTechniqueAttach_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Attach;  // src: LE_MAP
    /* 002 */ void* Detach;  // src: LE_MAP
    /* 003 */ void* Init;  // src: LE_MAP
};
static_assert(sizeof(BGSMultiTechniqueAttach_vtbl) == 0x20, "BGSMultiTechniqueAttach vtable");

struct Struct_1401f8090;  // classhdr: method type
struct BSAttachTechniques__AttachTechniqueInput;  // classhdr: method type
struct BGSMultiTechniqueAttach : public BSAttachTechniques__BSAttachTechnique {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSMultiTechniqueAttach();          // slot 000
    virtual void Attach() override;                     // slot 001  retail: sub_1401f6ed0
    virtual void Detach() override;                     // slot 002  retail: sub_1401f6f50

    // flat union member was: const BGSMultiTechniqueAttach_vtbl* vtbl;     // classhdr: vtable access

    clib::BSTScatterTable attachObjMap;       // 08  BSTScatterTable  // src: FO4_PDB +0x8 (old: unk08)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int Attach(char* attachSrc /* src: GUESS (low) */);         // sub_1401f6ed0
    SKD_METHOD unsigned int Detach(Struct_1401f6f50* req /* src: GUESS (low) (request block, key at +0x10) */);      // sub_1401f6f50
    SKD_METHOD BGSMultiTechniqueAttach* DeletingDtor(unsigned char freeMemory /* src: GUESS (medium) */);       // sub_1401f7d20
    static SKD_METHOD long long PerformMultiAttach(Struct_1401f8090* listPtr /* src: GUESS (low) */, BSAttachTechniques__AttachTechniqueInput* input /* src: GUESS (high) */); // sub_1401f8090
};

static_assert(sizeof(BGSMultiTechniqueAttach) == 0x38, "BGSMultiTechniqueAttach layout");
static_assert(offsetof(BGSMultiTechniqueAttach, attachObjMap) == 0x08, "BGSMultiTechniqueAttach layout");
