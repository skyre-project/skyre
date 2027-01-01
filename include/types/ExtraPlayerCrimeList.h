// ExtraPlayerCrimeList -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraPlayerCrimeList.cpp, src/shared/tesforms/ExtraPlayerCrimeList_p2.cpp;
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
struct Crime;
struct ExtraPlayerCrimeList;

struct ExtraPlayerCrimeList_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraPlayerCrimeList* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraPlayerCrimeList* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraPlayerCrimeList_vtbl) == 0x18, "ExtraPlayerCrimeList vtable");

struct ExtraPlayerCrimeList : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraPlayerCrimeList();             // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181d40

    // flat union member was: const ExtraPlayerCrimeList_vtbl* vtbl;        // classhdr: vtable access

    clib::BSSimpleList<Crime*>* crimes;       // 10  BSSimpleList<Crime*>*

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) ExtraPlayerCrimeList* Construct_140181b00(); // sub_140181b00
    SKD_METHOD ExtraPlayerCrimeList* Construct_140181c40(Crime* entry /* src: GUESS (medium) */); // sub_140181c40
    SKD_METHOD ExtraPlayerCrimeList* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14018f6a0
    SKD_METHOD void* Destruct();                        // sub_140181b90
};

static_assert(sizeof(ExtraPlayerCrimeList) == 0x18, "ExtraPlayerCrimeList layout");
static_assert(offsetof(ExtraPlayerCrimeList, next) == 0x08, "ExtraPlayerCrimeList layout");
static_assert(offsetof(ExtraPlayerCrimeList, crimes) == 0x10, "ExtraPlayerCrimeList layout");
