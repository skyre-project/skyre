// ExtraSavedHavokData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraSavedHavokData.cpp, src/shared/tesforms/ExtraSavedHavokData_p2.cpp;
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
struct ExtraSavedHavokData;

struct ExtraSavedHavokData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraSavedHavokData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraSavedHavokData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraSavedHavokData_vtbl) == 0x18, "ExtraSavedHavokData vtable");

struct ExtraSavedHavokData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraSavedHavokData();              // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140185170

    // flat union member was: const ExtraSavedHavokData_vtbl* vtbl;         // classhdr: vtable access

    clib::BGSLoadGameSubBuffer havokBuffer;   // 10  BGSLoadGameSubBuffer

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017da70
    SKD_METHOD void** Destruct();                       // sub_140185080
    SKD_METHOD void sub_140185100();                    // sub_140185100
};

static_assert(sizeof(ExtraSavedHavokData) == 0x18, "ExtraSavedHavokData layout");
static_assert(offsetof(ExtraSavedHavokData, next) == 0x08, "ExtraSavedHavokData layout");
static_assert(offsetof(ExtraSavedHavokData, havokBuffer) == 0x10, "ExtraSavedHavokData layout");
