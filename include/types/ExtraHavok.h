// ExtraHavok -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraHavok.cpp;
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
struct CellMopp;
struct bhkWorld;
struct ExtraHavok;

struct ExtraHavok_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraHavok* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraHavok* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraHavok_vtbl) == 0x18, "ExtraHavok vtable");

struct ExtraHavok : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraHavok();                       // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401561d0

    // flat union member was: const ExtraHavok_vtbl* vtbl;                  // classhdr: vtable access

    bhkWorld* world;                          // 10  NiPointer<bhkWorld>
    CellMopp* cellMopp;                       // 18  NiPointer<CellMopp>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* Construct(bhkWorld* refObj /* src: GUESS (medium) */);           // sub_1401561a0
    SKD_METHOD void* DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */);       // sub_140156480
};

static_assert(sizeof(ExtraHavok) == 0x20, "ExtraHavok layout");
static_assert(offsetof(ExtraHavok, next) == 0x08, "ExtraHavok layout");
static_assert(offsetof(ExtraHavok, world) == 0x10, "ExtraHavok layout");
static_assert(offsetof(ExtraHavok, cellMopp) == 0x18, "ExtraHavok layout");
