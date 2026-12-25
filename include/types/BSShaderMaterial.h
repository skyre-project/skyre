// BSShaderMaterial -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSShaderMaterial.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct BSShaderMaterial;

struct BSShaderMaterial_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSShaderMaterial* self, unsigned int flags);
    /* 001 */ BSShaderMaterial* (*Create)(BSShaderMaterial* self);
    /* 002 */ void (*CopyMembers)(BSShaderMaterial* self, BSShaderMaterial* other);
    /* 003 */ bool (*DoIsCopy)(BSShaderMaterial* self, BSShaderMaterial* other);
    /* 004 */ uint32_t (*ComputeCRC32)(BSShaderMaterial* self);
    /* 005 */ BSShaderMaterial* (*GetDefault)(BSShaderMaterial* self);
    /* 006 */ void* GetFeature;
    /* 007 */ void* GetType;
};
static_assert(sizeof(BSShaderMaterial_vtbl) == 0x40, "BSShaderMaterial vtable");

struct BSShaderMaterial : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSShaderMaterial();                 // slot 000
    virtual SKD_METHOD void* Create();                  // slot 001  sub_141575620
    virtual SKD_METHOD void CopyMembers(BSShaderMaterial* other /* src: GUESS (high) */); // slot 002  sub_141575700
    virtual SKD_METHOD bool DoIsCopy(BSShaderMaterial* other /* src: GUESS (medium) */); // slot 003  sub_141575730
    virtual SKD_METHOD unsigned int ComputeCRC32(int a2); // slot 004  sub_1415757c0
    virtual BSShaderMaterial* GetDefault();             // slot 005
    virtual uint32_t GetFeature();                      // slot 006  signature: slot_sigs.csv (VCR2 GUESS: 3 raw call site(s) agree (arity, argument kinds); 15 retail implementation(s) read no more)
    virtual int GetType();                              // slot 007  signature: slot_sigs.csv (VCR2 GUESS: 2 raw call site(s) agree (arity, argument kinds); 4 retail implementation(s) read no more)

    // flat union member was: const BSShaderMaterial_vtbl* vtbl;            // classhdr: vtable access

    clib::NiPoint2 texCoordOffset[2];         // 0C  NiPoint2 [2]
    clib::NiPoint2 texCoordScale[2];          // 1C  NiPoint2 [2]
    uint32_t hashKey;                         // 2C  std::uint32_t
    uint32_t uniqueCode;                      // 30  std::uint32_t  // src: FO4_PDB +0x30 (old: unk30)
    uint32_t unk34;                           // 34  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSShaderMaterial* DeletingDtor(unsigned flags);       // sub_1415758f0
    SKD_METHOD void* Construct_1415755b0();             // sub_1415755b0
    static SKD_METHOD void CreateDefault();             // sub_141575830
};

static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial layout");
static_assert(offsetof(BSShaderMaterial, _refCount) == 0x08, "BSShaderMaterial layout");
static_assert(offsetof(BSShaderMaterial, texCoordOffset) == 0x0C, "BSShaderMaterial layout");
static_assert(offsetof(BSShaderMaterial, texCoordScale) == 0x1C, "BSShaderMaterial layout");
static_assert(offsetof(BSShaderMaterial, hashKey) == 0x2C, "BSShaderMaterial layout");
static_assert(offsetof(BSShaderMaterial, uniqueCode) == 0x30, "BSShaderMaterial layout");
static_assert(offsetof(BSShaderMaterial, unk34) == 0x34, "BSShaderMaterial layout");
