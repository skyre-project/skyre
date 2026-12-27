// ExtraCellMusicType -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraCellMusicType.cpp;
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

struct BGSMusicType;
struct BSExtraData;
struct ExtraCellMusicType;

struct ExtraCellMusicType_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraCellMusicType* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraCellMusicType* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraCellMusicType_vtbl) == 0x18, "ExtraCellMusicType vtable");

struct ExtraCellMusicType : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraCellMusicType();               // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401562a0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140156280

    // flat union member was: const ExtraCellMusicType_vtbl* vtbl;          // classhdr: vtable access

    BGSMusicType* type;                       // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */);       // sub_14017c500
};

static_assert(sizeof(ExtraCellMusicType) == 0x18, "ExtraCellMusicType layout");
static_assert(offsetof(ExtraCellMusicType, next) == 0x08, "ExtraCellMusicType layout");
static_assert(offsetof(ExtraCellMusicType, type) == 0x10, "ExtraCellMusicType layout");
