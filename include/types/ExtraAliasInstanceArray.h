// ExtraAliasInstanceArray -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraAliasInstanceArray/ExtraAliasInstanceArray.cpp, src/shared/tesforms/ExtraAliasInstanceArray/ExtraAliasInstanceArray_p2.cpp, src/shared/tesforms/ExtraAliasInstanceArray/ExtraAliasInstanceArray_p3.cpp, src/shared/tesforms/ExtraAliasInstanceArray/ExtraAliasInstanceArray_p4.cpp;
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

struct BGSRefAliasInstanceData;
struct BSExtraData;
struct ExtraAliasInstanceArray;

struct BGSRefAlias;  // classhdr: method type
struct Actor;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSKeyword;  // classhdr: method type
struct TESQuest;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct ExtraAliasInstanceArray_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraAliasInstanceArray* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraAliasInstanceArray* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraAliasInstanceArray_vtbl) == 0x18, "ExtraAliasInstanceArray vtable");

struct ExtraAliasInstanceArray : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraAliasInstanceArray();          // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140188a70

    // flat union member was: const ExtraAliasInstanceArray_vtbl* vtbl;     // classhdr: vtable access

    clib::BSTArray<BGSRefAliasInstanceData*> aliases; // 10  BSTArray<BGSRefAliasInstanceData*>
    clib::BSReadWriteLock lock;               // 28  mutable BSReadWriteLock

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraAliasInstanceArray* DeletingDtor(unsigned int flag);       // sub_14017c1e0
    __declspec(noinline) void** Destruct();                       // sub_140187560
    SKD_METHOD __int64 RemoveAlias(BGSRefAlias* key /* src: GUESS (medium) */);         // sub_140187820
    SKD_METHOD void ForEachAlias(long long* arkFunctor /* name src: FO4_PDB */);         // sub_140187920
    SKD_METHOD long long FindCurrentPackage(Actor* actor /* src: GUESS (medium) */);  // sub_1401879d0
    SKD_METHOD long long FindSpectatorOverrideInteruptPackage(Actor* target /* src: GUESS (medium) (the actor the entries are checked against) */); // sub_140187ab0
    SKD_METHOD long long FindCorpseOverrideInteruptPackage(Actor* arg /* src: GUESS (high) */); // sub_140187c30
    SKD_METHOD long long FindEnterCombatOverrideInteruptPackage(Actor* actor /* src: GUESS (medium) */); // sub_140187f30
    SKD_METHOD int FinishLoadGame(TESObjectREFR* replacement /* src: GUESS (low) */);   // sub_1401884a0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1401885a0
    SKD_METHOD bool HasKeyWord(BGSKeyword* context /* src: GUESS (low) */);           // sub_140188680
    SKD_METHOD bool HasNonStartsEnabledAlias();         // sub_140188810
    SKD_METHOD bool IsEssential();                      // sub_1401888b0
    SKD_METHOD bool IsProtected();                      // sub_140188940
    SKD_METHOD unsigned int GetAliasID(TESQuest* key /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_1401889d0
    SKD_METHOD void* Construct();                       // sub_14017b060
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf);   // sub_1401881d0
    SKD_METHOD unsigned char HasQuestObject();           // sub_140188780
    SKD_METHOD void AddAlias(TESQuest* data /* src: GUESS (low) */, BGSRefAlias* extra /* src: GUESS (low) */, long long flags /* src: GUESS (low) */);                  // sub_140187650
    SKD_METHOD long long FindGuardWarnOverrideInteruptPackage(Actor* arg); // sub_140187db0
    SKD_METHOD long long PrinttoDebugtxtPackageList(long long* printer /* src: GUESS (medium) */); // sub_1401880b0
    static SKD_METHOD int PrioritySortFunc(char*** lhs /* src: GUESS (medium) */, char*** rhs /* src: GUESS (medium) */); // sub_140188c40
};

static_assert(sizeof(ExtraAliasInstanceArray) == 0x30, "ExtraAliasInstanceArray layout");
static_assert(offsetof(ExtraAliasInstanceArray, next) == 0x08, "ExtraAliasInstanceArray layout");
static_assert(offsetof(ExtraAliasInstanceArray, aliases) == 0x10, "ExtraAliasInstanceArray layout");
static_assert(offsetof(ExtraAliasInstanceArray, lock) == 0x28, "ExtraAliasInstanceArray layout");
