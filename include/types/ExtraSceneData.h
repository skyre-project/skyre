// ExtraSceneData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraSceneData.cpp;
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

struct BGSScene;
struct BSExtraData;
struct ExtraSceneData;

struct ExtraSceneData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraSceneData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraSceneData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraSceneData_vtbl) == 0x18, "ExtraSceneData vtable");

struct ExtraSceneData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraSceneData();                   // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140189340
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140189320

    // flat union member was: const ExtraSceneData_vtbl* vtbl;              // classhdr: vtable access

    BGSScene* scene;                          // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_14017dae0
};

static_assert(sizeof(ExtraSceneData) == 0x18, "ExtraSceneData layout");
static_assert(offsetof(ExtraSceneData, next) == 0x08, "ExtraSceneData layout");
static_assert(offsetof(ExtraSceneData, scene) == 0x10, "ExtraSceneData layout");
