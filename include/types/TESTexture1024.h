// TESTexture1024 -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESTexture1024.cpp;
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
struct TESTexture1024;

struct TESTexture1024_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESTexture1024* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESTexture1024* self);
    /* 002 */ void (*ClearDataComponent)(TESTexture1024* self);
    /* 003 */ void (*CopyComponent)(TESTexture1024* self, BaseFormComponent* rhs);
    /* 004 */ uint32_t (*GetMaxAllowedSize)(TESTexture1024* self);
    /* 005 */ const char* (*GetAsNormalFile)(TESTexture1024* self, void* out);
    /* 006 */ const char* (*GetDefaultPath)(TESTexture1024* self);
};
static_assert(sizeof(TESTexture1024_vtbl) == 0x38, "TESTexture1024 vtable");

struct TESTexture1024 : public TESTexture {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESTexture1024();                   // slot 000
    virtual uint32_t GetMaxAllowedSize() override;      // slot 004  retail: sub_140309f20

    // flat union member was: const TESTexture1024_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESTexture1024* Construct();             // sub_140309b20
    SKD_METHOD TESTexture1024* DeletingDtor(unsigned int flags);       // sub_140309cf0
};

static_assert(sizeof(TESTexture1024) == 0x10, "TESTexture1024 layout");
static_assert(offsetof(TESTexture1024, textureName) == 0x08, "TESTexture1024 layout");
