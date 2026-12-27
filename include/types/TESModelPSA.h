// TESModelPSA -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESModelPSA.cpp;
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
struct TESModelPSA;

struct TESModelPSA_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESModelPSA* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESModelPSA* self);
    /* 002 */ void (*ClearDataComponent)(TESModelPSA* self);
    /* 003 */ void (*CopyComponent)(TESModelPSA* self, BaseFormComponent* rhs);
    /* 004 */ const char* (*GetModel)(TESModelPSA* self);
    /* 005 */ void (*SetModel)(TESModelPSA* self, const char* model);
    /* 006 */ void* (*GetAsModelTextureSwap)(TESModelPSA* self);
};
static_assert(sizeof(TESModelPSA_vtbl) == 0x38, "TESModelPSA vtable");

struct TESModelPSA : public TESModel {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESModelPSA();                      // slot 000

    // flat union member was: const TESModelPSA_vtbl* vtbl;                 // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESModelPSA* BodyPartModels();           // sub_140389c40
    SKD_METHOD TESModelPSA* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_14038af60
};

static_assert(sizeof(TESModelPSA) == 0x28, "TESModelPSA layout");
static_assert(offsetof(TESModelPSA, model) == 0x08, "TESModelPSA layout");
static_assert(offsetof(TESModelPSA, textures) == 0x10, "TESModelPSA layout");
static_assert(offsetof(TESModelPSA, addons) == 0x18, "TESModelPSA layout");
static_assert(offsetof(TESModelPSA, numTextures) == 0x20, "TESModelPSA layout");
static_assert(offsetof(TESModelPSA, numAddons) == 0x22, "TESModelPSA layout");
static_assert(offsetof(TESModelPSA, pad24) == 0x24, "TESModelPSA layout");
