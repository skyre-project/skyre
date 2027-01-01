// TESSpellList -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESSpellList/TESSpellList.cpp, src/shared/tesforms/TESSpellList/TESSpellList_p2.cpp;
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
struct Struct_1401f1440;
struct TESSpellList;

struct TESForm;  // classhdr: method type
struct TESShout;  // classhdr: method type
struct TESSpellList_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESSpellList* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESSpellList* self);
    /* 002 */ void (*ClearDataComponent)(TESSpellList* self);
    /* 003 */ void (*CopyComponent)(TESSpellList* self, BaseFormComponent* rhs);
};
static_assert(sizeof(TESSpellList_vtbl) == 0x20, "TESSpellList vtable");

struct TESSpellList : public BaseFormComponent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESSpellList();                     // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  retail: sub_1401f0ad0
    virtual void ClearDataComponent() override;         // slot 002  retail: sub_1401f0ae0
    virtual SKD_METHOD void CopyComponent(BaseFormComponent* rhs) override; // slot 003  sub_1401f0af0

    // flat union member was: const TESSpellList_vtbl* vtbl;                // classhdr: vtable access

    Struct_1401f1440* actorEffects;           // 08  SpellData*  (retail code: Struct_1401f1440)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** Destruct();                       // sub_1401f0a90
    SKD_METHOD void InitComponent(TESForm* form);       // sub_1401f0e80
    SKD_METHOD void* ReleaseHandleBlock();              // sub_1401f1440
    SKD_METHOD bool AddSpell_1401f1530(void* elem /* src: GUESS (medium) */); // sub_1401f1530
    SKD_METHOD bool AddSpell(TESShout* item /* src: GUESS (high) */);      // sub_1401f18e0
    SKD_METHOD char AddSpellOrShoutForm(void* form /* src: GUESS (medium) */); // sub_1401f1ab0
    SKD_METHOD void SaveGame(char* saveBuffer /* src: GUESS (medium) save buffer the writers append to */);            // sub_1401f2140
    __declspec(noinline) TESSpellList* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1401f2830
    SKD_METHOD void RemoveSpell(TESForm* form /* src: GUESS (high) */, bool preserveOrder /* src: GUESS (medium) */); // sub_1401f1dc0
    SKD_METHOD bool AddSpell_1401f1740(void* item__p);  // sub_1401f1740
    SKD_METHOD void RemoveSpell_1401f1bb0(void* val__p, bool keepOrder /* src: GUESS (medium) */); // sub_1401f1bb0
    SKD_METHOD void RemoveSpell_1401f1c60(void* item__p, bool ordered /* src: GUESS (medium) */); // sub_1401f1c60
    SKD_METHOD void RemoveSpell_1401f1d10(unsigned long long value /* src: GUESS (high) */, bool preserveOrder /* src: GUESS (high) */); // sub_1401f1d10
};

static_assert(sizeof(TESSpellList) == 0x10, "TESSpellList layout");
static_assert(offsetof(TESSpellList, actorEffects) == 0x08, "TESSpellList layout");
