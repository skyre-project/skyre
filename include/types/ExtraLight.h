// ExtraLight -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraLight.cpp;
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
struct REFR_LIGHT;
struct ExtraLight;

struct ExtraLight_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraLight* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraLight* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraLight_vtbl) == 0x18, "ExtraLight vtable");

struct ExtraLight : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraLight();                       // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140180a70

    // flat union member was: const ExtraLight_vtbl* vtbl;                  // classhdr: vtable access

    REFR_LIGHT* lightData;                    // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_1401809e0
    SKD_METHOD unsigned long long* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14018f470
};

static_assert(sizeof(ExtraLight) == 0x18, "ExtraLight layout");
static_assert(offsetof(ExtraLight, next) == 0x08, "ExtraLight layout");
static_assert(offsetof(ExtraLight, lightData) == 0x10, "ExtraLight layout");
