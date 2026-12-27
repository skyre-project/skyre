// TESRaceForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESRaceForm.cpp;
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
struct TESRace;
struct TESRaceForm;

struct TESForm;  // classhdr: method type
struct TESRaceForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESRaceForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESRaceForm* self);
    /* 002 */ void (*ClearDataComponent)(TESRaceForm* self);
    /* 003 */ void (*CopyComponent)(TESRaceForm* self, BaseFormComponent* rhs);
};
static_assert(sizeof(TESRaceForm_vtbl) == 0x20, "TESRaceForm vtable");

struct TESNPC;  // classhdr: method type
struct TESRaceForm : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESRaceForm();                      // slot 000
    virtual SKD_METHOD void InitializeDataComponent() override; // slot 001  sub_1401ef730
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401ef740
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* apCopyFC /* name src: FO4_PDB */) override; // slot 003  sub_1401ef750

    // flat union member was: const TESRaceForm_vtbl* vtbl;                 // classhdr: vtable access

    TESRace* race;                            // 08

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESRace* InitComponent(TESForm* form /* src: GUESS (medium) */); // sub_1401ef7a0
    SKD_METHOD TESRaceForm* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401ef910
    static SKD_METHOD TESRace* GetFormRace(TESNPC* self); // sub_1401ef880
    static SKD_METHOD const char* GetFormRaceEditorID(TESForm* apForm /* name src: FO4_PDB */); // sub_1401ef8c0
};

static_assert(sizeof(TESRaceForm) == 0x10, "TESRaceForm layout");
static_assert(offsetof(TESRaceForm, race) == 0x08, "TESRaceForm layout");
