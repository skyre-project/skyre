// BGSBehaviorGraphModel -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSBehaviorGraphModel.cpp;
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
struct BGSBehaviorGraphModel;

struct BGSBehaviorGraphModel_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSBehaviorGraphModel* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSBehaviorGraphModel* self);
    /* 002 */ void (*ClearDataComponent)(BGSBehaviorGraphModel* self);
    /* 003 */ void (*CopyComponent)(BGSBehaviorGraphModel* self, BaseFormComponent* rhs);
    /* 004 */ const char* (*GetModel)(BGSBehaviorGraphModel* self);
    /* 005 */ void (*SetModel)(BGSBehaviorGraphModel* self, const char* model);
    /* 006 */ void* (*GetAsModelTextureSwap)(BGSBehaviorGraphModel* self);
};
static_assert(sizeof(BGSBehaviorGraphModel_vtbl) == 0x38, "BGSBehaviorGraphModel vtable");

struct BGSBehaviorGraphModel : public TESModel {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSBehaviorGraphModel();            // slot 000
    virtual SKD_METHOD uint64_t* SetModel(const char* model /* src: GUESS (high) */) override; // slot 005  sub_1401d1e80

    // flat union member was: const BGSBehaviorGraphModel_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSBehaviorGraphModel* Construct();                     // sub_1403eaf80
    SKD_METHOD BGSBehaviorGraphModel* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1403eb7c0
};

static_assert(sizeof(BGSBehaviorGraphModel) == 0x28, "BGSBehaviorGraphModel layout");
static_assert(offsetof(BGSBehaviorGraphModel, model) == 0x08, "BGSBehaviorGraphModel layout");
static_assert(offsetof(BGSBehaviorGraphModel, textures) == 0x10, "BGSBehaviorGraphModel layout");
static_assert(offsetof(BGSBehaviorGraphModel, addons) == 0x18, "BGSBehaviorGraphModel layout");
static_assert(offsetof(BGSBehaviorGraphModel, numTextures) == 0x20, "BGSBehaviorGraphModel layout");
static_assert(offsetof(BGSBehaviorGraphModel, numAddons) == 0x22, "BGSBehaviorGraphModel layout");
static_assert(offsetof(BGSBehaviorGraphModel, pad24) == 0x24, "BGSBehaviorGraphModel layout");
