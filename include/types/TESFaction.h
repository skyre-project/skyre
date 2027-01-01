// TESFaction -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESFaction/TESFaction.cpp, src/shared/tesforms/TESFaction/TESFaction_p2.cpp, src/shared/tesforms/TESFaction/TESFaction_p3.cpp, src/shared/tesforms/TESFaction/TESFaction_p4.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESFullName at 20, TESReactionForm at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESFullName=20, TESReactionForm=30
// inherit.py: was pad1C_4C -> TESReactionForm::pad1C
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 20
// inherit.py: was __vftable_TESReactionForm_ -> the vtable pointer of base TESReactionForm at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/TESForm.h"
#include "types/TESFullName.h"
#include "types/TESReactionForm.h"

struct BaseFormComponent;
struct FactionCrimeGoldRecord;
struct GROUP_REACTION;
struct RANK_DATA;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESFaction;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct TESFaction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESFaction* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESFaction* self);
    /* 002 */ void (*ClearDataComponent)(TESFaction* self);
    /* 003 */ void (*CopyComponent)(TESFaction* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESFaction* self);
    /* 005 */ void (*ClearData)(TESFaction* self);
    /* 006 */ bool (*Load)(TESFaction* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESFaction* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESFaction* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESFaction* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESFaction* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESFaction* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESFaction* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESFaction* self, void* buf);
    /* 00E */ void (*SaveGame)(TESFaction* self, void* buf);
    /* 00F */ void (*LoadGame)(TESFaction* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESFaction* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESFaction* self, void* buf);
    /* 012 */ void (*Revert)(TESFaction* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESFaction* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESFaction* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESFaction* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESFaction* self);
    /* 018 */ bool (*GetRandomAnim)(TESFaction* self);
    /* 019 */ bool (*GetPlayable)(TESFaction* self);
    /* 01A */ bool (*IsHeadingMarker)(TESFaction* self);
    /* 01B */ bool (*GetDangerous)(TESFaction* self);
    /* 01C */ bool (*QHasCurrents)(TESFaction* self);
    /* 01D */ bool (*GetObstacle)(TESFaction* self);
    /* 01E */ bool (*QIsLODLandObject)(TESFaction* self);
    /* 01F */ bool (*GetOnLocalMap)(TESFaction* self);
    /* 020 */ bool (*GetMustUpdate)(TESFaction* self);
    /* 021 */ void (*SetOnLocalMap)(TESFaction* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESFaction* self);
    /* 023 */ void (*SetDelete)(TESFaction* self, bool set);
    /* 024 */ void (*SetAltered)(TESFaction* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESFaction* self);
    /* 026 */ void (*LoadObjectBound)(TESFaction* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESFaction* self);
    /* 028 */ bool (*IsObject)(TESFaction* self);
    /* 029 */ bool (*IsMagicItem)(TESFaction* self);
    /* 02A */ bool (*IsWater)(TESFaction* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESFaction* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESFaction* self);
    /* 02D */ uint32_t (*GetRefCount)(TESFaction* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESFaction* self, void* tag);
    /* 02F */ void (*Copy)(TESFaction* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESFaction* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESFaction* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESFaction* self);
    /* 033 */ bool (*SetFormEditorID)(TESFaction* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESFaction* self);
    /* 035 */ bool (*IsParentFormTree)(TESFaction* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESFaction* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESFaction* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESFaction* self);
    /* 03A */ bool (*QAvailableInGame)(TESFaction* self);
};
static_assert(sizeof(TESFaction_vtbl) == 0x1D8, "TESFaction vtable");

struct Struct_14020d100;  // classhdr: method type
struct TESFaction : public TESForm, public TESFullName, public TESReactionForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESFaction();                       // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_1403b3890
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_1403b3940
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_1403b3a80
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 00E  sub_1403b4fd0
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00F  sub_1403b50a0
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* loadBuf /* src: GUESS (high) */) override; // slot 012  sub_1403b5150
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_1403b43a0

    // flat union member was: const TESFaction_vtbl* vtbl;                  // classhdr: vtable access

    using TESForm::pad1C;                    // inherit.py: the flat header's `pad1C` (other bases have the name too)

    FactionCrimeGoldRecord* crimeGoldMap;     // 50  BSTHashMap<const TESNPC*, std::uint32_t>*  (retail code: FactionCrimeGoldRecord)
    clib::FACTION_DATA data;                  // 58  FACTION_DATA
    uint32_t pad05C;                          // 5C  std::uint32_t
    clib::FACTION_CRIME_DATA crimeData;       // 60  FACTION_CRIME_DATA
    clib::FACTION_VENDOR_DATA vendorData;     // A8  FACTION_VENDOR_DATA
    clib::BSSimpleList<RANK_DATA*> rankData;  // E0  BSSimpleList<RANK_DATA*>
    int32_t majorCrime;                       // F0  std::int32_t
    int32_t minorCrime;                       // F4  std::int32_t
    clib::AITimeStamp resistArrestTimeStamp;  // F8  AITimeStamp
    float pcEnemyFlagTimeStamp;               // FC

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_1403b3710();               // sub_1403b3710
    SKD_METHOD void SetPCAnEnemy(char on);              // sub_1403b4b40
    SKD_METHOD long long SetFactionFightReaction(TESFaction* reactionForm /* src: GUESS (low) */, int reactionValue /* src: GUESS (low) */); // sub_1403b4f90
    SKD_METHOD void SetCrimeGoldValue(long long key /* src: GUESS (medium) */, int insertMode /* src: GUESS (medium) */);  // sub_1403b51a0
    SKD_METHOD void ModCrimeGoldValue(TESBoundObject* key, int delta); // sub_1403b5360
    SKD_METHOD unsigned GetCrimeGoldValue(unsigned long long hashKey /* src: GUESS (medium) */); // sub_1403b5480
    SKD_METHOD void ResetResistArrestTimeStamp();       // sub_1403b5520
    __declspec(noinline) void ClearRankDataList();                // sub_1403b5750
    SKD_METHOD void AddRankDataAtIndex(int index /* src: GUESS (medium) */, void** rank /* src: GUESS (medium) */); // sub_1403b59d0
    SKD_METHOD int ProcessReactions();                  // sub_1403b5b70
    __declspec(noinline) TESFaction* Destruct_1403b5fc0();        // sub_1403b5fc0
    SKD_METHOD void* SetFlag0x10_WithNotify();          // sub_1401de060
    SKD_METHOD void TryResetVendorContainer();          // sub_1403b4780
    SKD_METHOD bool GetPCAnEnemy();                     // sub_1403b4a90
    SKD_METHOD long long SetFactionReaction(TESFaction* pFaction /* name src: FO4_PDB */, int reaction /* name src: FO4_PDB */); // sub_1403b4f20
    SKD_METHOD long long ModFactionReaction(TESFaction* pFaction /* name src: FO4_PDB */, int reaction /* name src: FO4_PDB */); // sub_1403b4f60
    static SKD_METHOD long long CheckFactionReactions();  // sub_1403b5680
    __declspec(noinline) __int64* RemoveRank(long long key /* src: GUESS (high) */); // sub_1403b5830
    SKD_METHOD char IsPlayerResistingArrest();          // sub_1403b5590
    SKD_METHOD char* GetRankName(int index /* src: GUESS (medium) */, Struct_14020d100* candidates /* src: GUESS (medium) */); // sub_1403b48f0
    SKD_METHOD long long GetRankInsignia(int aiRank /* name src: FO4_PDB */); // sub_1403b4970
    SKD_METHOD uint64_t* SetRankInsignia(int aiRank /* name src: FO4_PDB */, const char* apImageFile /* name src: FO4_PDB */); // sub_1403b49f0
    SKD_METHOD bool GetIgnoringCrimeType(int index);    // sub_1403b4bf0
    SKD_METHOD bool IsFactionInCrimeGroup(TESForm* e /* src: GUESS (medium) */); // sub_1403b4ca0
    SKD_METHOD unsigned int AddRankData();              // sub_1403b4d50
    SKD_METHOD void* Destruct_1403b6190(unsigned int flags); // sub_1403b6190
    SKD_METHOD void SetFlag(unsigned int mask, bool set); // sub_1403b5710
    SKD_METHOD float RemoveResistArrestTimeStamp();     // sub_1403b5570
};

static_assert(sizeof(TESFaction) == 0x100, "TESFaction layout");
static_assert(offsetof(TESFaction, sourceFiles) == 0x08, "TESFaction layout");
static_assert(offsetof(TESFaction, formFlags) == 0x10, "TESFaction layout");
static_assert(offsetof(TESFaction, formID) == 0x14, "TESFaction layout");
static_assert(offsetof(TESFaction, inGameFormFlags) == 0x18, "TESFaction layout");
static_assert(offsetof(TESFaction, formType) == 0x1A, "TESFaction layout");
static_assert(offsetof(TESFaction, pad1B) == 0x1B, "TESFaction layout");
static_assert(offsetof(TESFaction, pad1C) == 0x1C, "TESFaction layout");
// inherit.py: base TESFullName at 0x20 (was offsetof(TESFaction, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESFaction, fullName) == 0x28, "TESFaction layout");
// inherit.py: base TESReactionForm at 0x30 (was offsetof(TESFaction, __vftable_TESReactionForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESFaction, reactions) == 0x38, "TESFaction layout");
static_assert(offsetof(TESFaction, groupFormType) == 0x48, "TESFaction layout");
static_assert(offsetof(TESFaction, pad19) == 0x49, "TESFaction layout");
static_assert(offsetof(TESFaction, pad1A) == 0x4A, "TESFaction layout");
static_assert(offsetof(TESFaction, TESReactionForm::pad1C) == 0x4C, "TESFaction layout");
static_assert(offsetof(TESFaction, crimeGoldMap) == 0x50, "TESFaction layout");
static_assert(offsetof(TESFaction, data) == 0x58, "TESFaction layout");
static_assert(offsetof(TESFaction, pad05C) == 0x5C, "TESFaction layout");
static_assert(offsetof(TESFaction, crimeData) == 0x60, "TESFaction layout");
static_assert(offsetof(TESFaction, vendorData) == 0xA8, "TESFaction layout");
static_assert(offsetof(TESFaction, rankData) == 0xE0, "TESFaction layout");
static_assert(offsetof(TESFaction, majorCrime) == 0xF0, "TESFaction layout");
static_assert(offsetof(TESFaction, minorCrime) == 0xF4, "TESFaction layout");
static_assert(offsetof(TESFaction, resistArrestTimeStamp) == 0xF8, "TESFaction layout");
static_assert(offsetof(TESFaction, pcEnemyFlagTimeStamp) == 0xFC, "TESFaction layout");
