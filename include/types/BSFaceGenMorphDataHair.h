// BSFaceGenMorphDataHair -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/facegen/BSFaceGenMorphDataHair.cpp;
// keep it in step with the class file.
// REAL BASES: BSFaceGenMorphData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSFaceGenMorphData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSFaceGenMorphData.h"

struct FffTriFileDataS;
struct BSFaceGenMorphDataHair;

struct BSFaceGenMorphDataHair_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSFaceGenMorphDataHair* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSFaceGenMorphDataHair* self);
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
    /* 011 */ void* vf11;
    /* 012 */ void* vf12;
    /* 013 */ void* vf13;
    /* 014 */ void* vf14;
    /* 015 */ void* vf15;
    /* 016 */ void* vf16;
};
static_assert(sizeof(BSFaceGenMorphDataHair_vtbl) == 0xB8, "BSFaceGenMorphDataHair vtable");

struct BSDynamicTriShape;  // classhdr: method type
struct BSFaceGenMorphDataHair : public BSFaceGenMorphData {
    FffTriFileDataS* tri;                     // 10  src: FO4_PDB (confidence: medium) BSFaceGenMorphDataHair::rTri
    uint32_t hairMorphIndex;                  // 18  src: FO4_PDB (confidence: medium) BSFaceGenMorphDataHair::uiHairMorphIndex
    unsigned char _pad_1C[0x4];
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFaceGenMorphDataHair();           // slot 000
    virtual void vf2() override;                        // slot 002  retail: sub_1404390e0

    // flat union member was: const BSFaceGenMorphDataHair_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSFaceGenMorphDataHair* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140438f80
    SKD_METHOD BSFaceGenMorphDataHair* Construct_1404387f0(void* morphData__p); // sub_1404387f0
    SKD_METHOD void* ApplyMorph(BSDynamicTriShape* target /* src: GUESS (medium) */, float scale /* src: GUESS (low) */); // sub_140438850
};

static_assert(sizeof(BSFaceGenMorphDataHair) == 0x20, "BSFaceGenMorphDataHair layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
static_assert(offsetof(BSFaceGenMorphDataHair, _refCount) == 0x08, "BSFaceGenMorphDataHair layout");
static_assert(offsetof(BSFaceGenMorphDataHair, unk0C) == 0x0C, "BSFaceGenMorphDataHair layout");
