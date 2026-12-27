// BGSSkinForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSkinForm.cpp;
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
struct TESObjectARMO;
struct BGSSkinForm;

struct TESForm;  // classhdr: method type
struct BGSSkinForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSSkinForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSSkinForm* self);
    /* 002 */ void (*ClearDataComponent)(BGSSkinForm* self);
    /* 003 */ void (*CopyComponent)(BGSSkinForm* self, BaseFormComponent* rhs);
};
static_assert(sizeof(BGSSkinForm_vtbl) == 0x20, "BGSSkinForm vtable");

struct BGSSkinForm : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSSkinForm();                      // slot 000
    virtual SKD_METHOD void InitializeDataComponent() override; // slot 001  sub_1401db8d0
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401db8e0
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* rhs) override; // slot 003  sub_1401db8f0

    // flat union member was: const BGSSkinForm_vtbl* vtbl;                 // classhdr: vtable access

    TESObjectARMO* skin;                      // 08

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESObjectARMO* InitComponent(TESForm* form /* src: GUESS (medium) */); // sub_1401db940
    SKD_METHOD BGSSkinForm* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1401dbab0
    static SKD_METHOD unsigned long long QFormSkin(TESForm* self); // sub_1401dba20
    static SKD_METHOD const char* GetFormSkinEditorID(TESForm* apForm /* name src: FO4_PDB */); // sub_1401dba60
};

static_assert(sizeof(BGSSkinForm) == 0x10, "BGSSkinForm layout");
static_assert(offsetof(BGSSkinForm, skin) == 0x08, "BGSSkinForm layout");
