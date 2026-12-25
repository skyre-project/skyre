// BGSMenuDisplayObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSMenuDisplayObject.cpp;
// keep it in step with the class file.
// REAL BASES: BaseFormComponent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BaseFormComponent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BaseFormComponent.h"

struct BaseFormComponent;
struct TESBoundObject;
struct BGSMenuDisplayObject;

struct EffectSetting;  // classhdr: method type
struct BGSMenuDisplayObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSMenuDisplayObject* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSMenuDisplayObject* self);
    /* 002 */ void (*ClearDataComponent)(BGSMenuDisplayObject* self);
    /* 003 */ void (*CopyComponent)(BGSMenuDisplayObject* self, BaseFormComponent* rhs);
    /* 004 */ TESBoundObject* (*GetMenuDisplayObject)(BGSMenuDisplayObject* self);
};
static_assert(sizeof(BGSMenuDisplayObject_vtbl) == 0x28, "BGSMenuDisplayObject vtable");

struct BGSMenuDisplayObject : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSMenuDisplayObject();             // slot 000
    virtual SKD_METHOD void InitializeDataComponent() override; // slot 001  sub_1401d8f80
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401d8f90
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* apCopyFC /* name src: FO4_PDB */) override; // slot 003  sub_1401d8fa0
    virtual SKD_METHOD TESBoundObject* GetMenuDisplayObject(); // slot 004  sub_14014c8c0

    // flat union member was: const BGSMenuDisplayObject_vtbl* vtbl;        // classhdr: vtable access

    TESBoundObject* menuDispObject;           // 08

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void InitComponent(EffectSetting* key /* src: GUESS (low) */); // sub_1401d8ff0
    SKD_METHOD BGSMenuDisplayObject* DeletingDtor(unsigned char deleteFlags /* src: GUESS (medium) */);       // sub_1401d9120
};

static_assert(sizeof(BGSMenuDisplayObject) == 0x10, "BGSMenuDisplayObject layout");
static_assert(offsetof(BGSMenuDisplayObject, menuDispObject) == 0x08, "BGSMenuDisplayObject layout");
