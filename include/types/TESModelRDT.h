// TESModelRDT -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESModelRDT.cpp;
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
struct TESModelRDT;

struct TESModelRDT_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESModelRDT* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESModelRDT* self);
    /* 002 */ void (*ClearDataComponent)(TESModelRDT* self);
    /* 003 */ void (*CopyComponent)(TESModelRDT* self, BaseFormComponent* rhs);
    /* 004 */ const char* (*GetModel)(TESModelRDT* self);
    /* 005 */ void (*SetModel)(TESModelRDT* self, const char* model);
    /* 006 */ void* (*GetAsModelTextureSwap)(TESModelRDT* self);
};
static_assert(sizeof(TESModelRDT_vtbl) == 0x38, "TESModelRDT vtable");

struct TESModelRDT : public TESModel {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESModelRDT();                      // slot 000

    // flat union member was: const TESModelRDT_vtbl* vtbl;                 // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESModelRDT* DeletingDtor(unsigned char flags /* src: GUESS (medium) */);       // sub_1401dfd40
};

static_assert(sizeof(TESModelRDT) == 0x28, "TESModelRDT layout");
static_assert(offsetof(TESModelRDT, model) == 0x08, "TESModelRDT layout");
static_assert(offsetof(TESModelRDT, textures) == 0x10, "TESModelRDT layout");
static_assert(offsetof(TESModelRDT, addons) == 0x18, "TESModelRDT layout");
static_assert(offsetof(TESModelRDT, numTextures) == 0x20, "TESModelRDT layout");
static_assert(offsetof(TESModelRDT, numAddons) == 0x22, "TESModelRDT layout");
static_assert(offsetof(TESModelRDT, pad24) == 0x24, "TESModelRDT layout");
