// BGSTextureModel -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSTextureModel.cpp;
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
struct BGSTextureModel;

struct BGSTextureModel_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSTextureModel* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSTextureModel* self);
    /* 002 */ void (*ClearDataComponent)(BGSTextureModel* self);
    /* 003 */ void (*CopyComponent)(BGSTextureModel* self, BaseFormComponent* rhs);
    /* 004 */ const char* (*GetModel)(BGSTextureModel* self);
    /* 005 */ void (*SetModel)(BGSTextureModel* self, const char* model);
    /* 006 */ void* (*GetAsModelTextureSwap)(BGSTextureModel* self);
};
static_assert(sizeof(BGSTextureModel_vtbl) == 0x38, "BGSTextureModel vtable");

struct BGSTextureModel : public TESModel {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSTextureModel();                  // slot 000
    virtual __declspec(noinline) uint64_t* SetModel(const char* apModel /* name src: FO4_PDB */) override; // slot 005  sub_1401dbae0

    // flat union member was: const BGSTextureModel_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSTextureModel* Construct();            // sub_1403eafb0
    SKD_METHOD BGSTextureModel* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1403eb800
};

static_assert(sizeof(BGSTextureModel) == 0x28, "BGSTextureModel layout");
static_assert(offsetof(BGSTextureModel, model) == 0x08, "BGSTextureModel layout");
static_assert(offsetof(BGSTextureModel, textures) == 0x10, "BGSTextureModel layout");
static_assert(offsetof(BGSTextureModel, addons) == 0x18, "BGSTextureModel layout");
static_assert(offsetof(BGSTextureModel, numTextures) == 0x20, "BGSTextureModel layout");
static_assert(offsetof(BGSTextureModel, numAddons) == 0x22, "BGSTextureModel layout");
static_assert(offsetof(BGSTextureModel, pad24) == 0x24, "BGSTextureModel layout");
