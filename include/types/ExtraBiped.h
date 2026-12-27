// ExtraBiped -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraBiped.cpp;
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

struct BSExtraData;
struct BipedAnim;
struct ExtraBiped;

struct ExtraBiped_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraBiped* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraBiped* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraBiped_vtbl) == 0x18, "ExtraBiped vtable");

struct ExtraBiped : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraBiped();                       // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401809b0

    // flat union member was: const ExtraBiped_vtbl* vtbl;                  // classhdr: vtable access

    BipedAnim* biped;                         // 10  BSTSmartPointer<BipedAnim>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraBiped* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_14018ee40
};

static_assert(sizeof(ExtraBiped) == 0x18, "ExtraBiped layout");
static_assert(offsetof(ExtraBiped, next) == 0x08, "ExtraBiped layout");
static_assert(offsetof(ExtraBiped, biped) == 0x10, "ExtraBiped layout");
