// BGSAttackDataForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSAttackDataForm/BGSAttackDataForm.cpp;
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

struct BGSAttackDataMap;
struct BaseFormComponent;
struct BGSAttackDataForm;

struct TESRace;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct BGSAttackDataForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSAttackDataForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSAttackDataForm* self);
    /* 002 */ void (*ClearDataComponent)(BGSAttackDataForm* self);
    /* 003 */ void (*CopyComponent)(BGSAttackDataForm* self, BaseFormComponent* rhs);
};
static_assert(sizeof(BGSAttackDataForm_vtbl) == 0x20, "BGSAttackDataForm vtable");

struct BGSAttackDataForm : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSAttackDataForm();                // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  retail: sub_1401d1a70
    virtual SKD_METHOD void ClearDataComponent() override; // slot 002  sub_1401d1a80
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  retail: sub_1401d1ac0

    // flat union member was: const BGSAttackDataForm_vtbl* vtbl;           // classhdr: vtable access

    BGSAttackDataMap* attackDataMap;          // 08  NiPointer<BGSAttackDataMap>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct_1401d1a10();             // sub_1401d1a10
    SKD_METHOD __int64 CopyComponent_1401d1ac0(BaseFormComponent* rhs); // sub_1401d1ac0
    __declspec(noinline) long long InitItem(TESRace* race /* src: GUESS (medium) */);     // sub_1401d1ba0
    SKD_METHOD BGSAttackDataForm* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401d1e10
    SKD_METHOD BGSAttackDataForm* Construct();           // sub_1401d19f0
    SKD_METHOD long long Load(TESForm* apOwner /* name src: FO4_PDB */, TESFile* apFile /* name src: FO4_PDB */); // sub_1401d1b50
    SKD_METHOD void AllocateData();                     // sub_1401d1cb0
};

static_assert(sizeof(BGSAttackDataForm) == 0x10, "BGSAttackDataForm layout");
static_assert(offsetof(BGSAttackDataForm, attackDataMap) == 0x08, "BGSAttackDataForm layout");
