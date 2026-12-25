// TESModelTri -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESModelTri.cpp;
// keep it in step with the class file.
// REAL BASES: TESModel at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESModel=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESModel.h"

struct BaseFormComponent;
struct TESModelTri;

struct TESModelTri_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESModelTri* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESModelTri* self);
    /* 002 */ void (*ClearDataComponent)(TESModelTri* self);
    /* 003 */ void (*CopyComponent)(TESModelTri* self, BaseFormComponent* rhs);
    /* 004 */ const char* (*GetModel)(TESModelTri* self);
    /* 005 */ void (*SetModel)(TESModelTri* self, const char* model);
    /* 006 */ void* (*GetAsModelTextureSwap)(TESModelTri* self);
};
static_assert(sizeof(TESModelTri_vtbl) == 0x38, "TESModelTri vtable");

struct TESModelTri : public TESModel {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESModelTri();                      // slot 000
    virtual SKD_METHOD uint64_t* SetModel(const char* model /* src: GUESS (medium) */) override; // slot 005  sub_1401ee380

    // flat union member was: const TESModelTri_vtbl* vtbl;                 // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESModelTri* Construct();                // sub_140390cc0
    SKD_METHOD TESModelTri* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140390fa0
};

static_assert(sizeof(TESModelTri) == 0x28, "TESModelTri layout");
static_assert(offsetof(TESModelTri, model) == 0x08, "TESModelTri layout");
static_assert(offsetof(TESModelTri, textures) == 0x10, "TESModelTri layout");
static_assert(offsetof(TESModelTri, addons) == 0x18, "TESModelTri layout");
static_assert(offsetof(TESModelTri, numTextures) == 0x20, "TESModelTri layout");
static_assert(offsetof(TESModelTri, numAddons) == 0x22, "TESModelTri layout");
static_assert(offsetof(TESModelTri, pad24) == 0x24, "TESModelTri layout");
