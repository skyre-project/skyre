// ExtraPoison -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraPoison.cpp, src/shared/tesforms/ExtraPoison_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExtraData.h"

struct AlchemyItem;
struct BSExtraData;
struct ExtraPoison;

struct ExtraPoison_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraPoison* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraPoison* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraPoison_vtbl) == 0x18, "ExtraPoison vtable");

struct ExtraPoison : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraPoison();                      // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140184c50
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140184c30

    // flat union member was: const ExtraPoison_vtbl* vtbl;                 // classhdr: vtable access

    AlchemyItem* poison;                      // 10
    uint32_t count;                           // 18  std::uint32_t
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraPoison* DeletingDtor(unsigned char flags /* src: GUESS (medium) */);       // sub_14017d590
    SKD_METHOD void** Destruct();                       // sub_140184b00
    SKD_METHOD void SetPoison(AlchemyItem* apItem /* name src: FO4_PDB */); // sub_140184b90
};

static_assert(sizeof(ExtraPoison) == 0x20, "ExtraPoison layout");
static_assert(offsetof(ExtraPoison, next) == 0x08, "ExtraPoison layout");
static_assert(offsetof(ExtraPoison, poison) == 0x10, "ExtraPoison layout");
static_assert(offsetof(ExtraPoison, count) == 0x18, "ExtraPoison layout");
static_assert(offsetof(ExtraPoison, pad1C) == 0x1C, "ExtraPoison layout");
