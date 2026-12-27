// TESIcon -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESIcon.cpp;
// keep it in step with the class file.
// REAL BASES: TESTexture at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESTexture=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESTexture.h"

struct BaseFormComponent;
struct TESIcon;

struct TESIcon_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESIcon* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESIcon* self);
    /* 002 */ void (*ClearDataComponent)(TESIcon* self);
    /* 003 */ void (*CopyComponent)(TESIcon* self, BaseFormComponent* rhs);
    /* 004 */ uint32_t (*GetMaxAllowedSize)(TESIcon* self);
    /* 005 */ const char* (*GetAsNormalFile)(TESIcon* self, void* out);
    /* 006 */ const char* (*GetDefaultPath)(TESIcon* self);
};
static_assert(sizeof(TESIcon_vtbl) == 0x38, "TESIcon vtable");

struct TESIcon : public TESTexture {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESIcon();                          // slot 000
    virtual const char* GetDefaultPath() override;      // slot 006  retail: sub_1401e85e0

    // flat union member was: const TESIcon_vtbl* vtbl;                     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESIcon* Construct();                    // sub_1401e85b0
    SKD_METHOD TESIcon* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1401e85f0
};

static_assert(sizeof(TESIcon) == 0x10, "TESIcon layout");
static_assert(offsetof(TESIcon, textureName) == 0x08, "TESIcon layout");
