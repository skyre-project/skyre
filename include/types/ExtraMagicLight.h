// ExtraMagicLight -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraMagicLight.cpp;
// keep it in step with the class file.
// REAL BASES: ExtraLight at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ExtraLight=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ExtraLight.h"

struct BSExtraData;
struct REFR_LIGHT;
struct ExtraMagicLight;

struct ExtraMagicLight_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraMagicLight* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraMagicLight* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraMagicLight_vtbl) == 0x18, "ExtraMagicLight vtable");

struct ExtraMagicLight : public ExtraLight {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraMagicLight();                  // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140180a80

    // flat union member was: const ExtraMagicLight_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraMagicLight* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017d180
};

static_assert(sizeof(ExtraMagicLight) == 0x18, "ExtraMagicLight layout");
static_assert(offsetof(ExtraMagicLight, next) == 0x08, "ExtraMagicLight layout");
static_assert(offsetof(ExtraMagicLight, lightData) == 0x10, "ExtraMagicLight layout");
