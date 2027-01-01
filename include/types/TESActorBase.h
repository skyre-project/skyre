// TESActorBase -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESActorBase/TESActorBase.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundAnimObject at 00, TESActorBaseData at 30, TESContainer at 88, TESSpellList at A0, TESAIForm at B0, TESFullName at D8, ActorValueOwner at E8, BGSDestructibleObjectForm at F0, BGSSkinForm at 100, BGSKeywordForm at 110, BGSAttackDataForm at 128, BGSPerkRankArray at 138 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundAnimObject=0, TESActorBaseData=30, TESContainer=88, TESSpellList=A0, TESAIForm=B0, TESFullName=D8, ActorValueOwner=E8, BGSDestructibleObjectForm=F0, BGSSkinForm=100, BGSKeywordForm=110, BGSAttackDataForm=128, BGSPerkRankArray=138
// inherit.py: was _pad_9D -> TESContainer::_pad_15
// inherit.py: was _pad_C4 -> TESAIForm::_pad_14
// inherit.py: was pad14_14C -> BGSPerkRankArray::pad14
// inherit.py: was __vftable_ActorValueOwner_ -> the vtable pointer of base ActorValueOwner at E8
// inherit.py: was __vftable_BGSAttackDataForm_ -> the vtable pointer of base BGSAttackDataForm at 128
// inherit.py: was __vftable_BGSDestructibleObjectForm_ -> the vtable pointer of base BGSDestructibleObjectForm at F0
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at 110
// inherit.py: was __vftable_BGSPerkRankArray_ -> the vtable pointer of base BGSPerkRankArray at 138
// inherit.py: was __vftable_BGSSkinForm_ -> the vtable pointer of base BGSSkinForm at 100
// inherit.py: was __vftable_TESAIForm_ -> the vtable pointer of base TESAIForm at B0
// inherit.py: was __vftable_TESActorBaseData_ -> the vtable pointer of base TESActorBaseData at 30
// inherit.py: was __vftable_TESContainer_ -> the vtable pointer of base TESContainer at 88
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at D8
// inherit.py: was __vftable_TESSpellList_ -> the vtable pointer of base TESSpellList at A0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundAnimObject.h"
#include "types/TESActorBaseData.h"
#include "types/TESContainer.h"
#include "types/TESSpellList.h"
#include "types/TESAIForm.h"
#include "types/TESFullName.h"
#include "types/ActorValueOwner.h"
#include "types/BGSDestructibleObjectForm.h"
#include "types/BGSSkinForm.h"
#include "types/BGSKeywordForm.h"
#include "types/BGSAttackDataForm.h"
#include "types/BGSPerkRankArray.h"

struct Actor;
struct BGSAttackDataMap;
struct BGSKeyword;
struct BGSVoiceType;
struct BaseFormComponent;
struct ContainerObject;
struct DestructibleObjectData;
struct NiAVObject;
struct PerkRankData;
struct TESBoundObject;
struct TESCombatStyle;
struct TESFile;
struct TESForm;
struct TESLevItem;
struct TESObjectARMO;
struct TESObjectREFR;
struct TESWaterForm;
struct TESActorBase;

struct BGSSaveFormBuffer;  // classhdr: method type
struct TESActorBase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESActorBase* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESActorBase* self);
    /* 002 */ void (*ClearDataComponent)(TESActorBase* self);
    /* 003 */ void (*CopyComponent)(TESActorBase* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESActorBase* self);
    /* 005 */ void (*ClearData)(TESActorBase* self);
    /* 006 */ bool (*Load)(TESActorBase* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESActorBase* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESActorBase* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESActorBase* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESActorBase* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESActorBase* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESActorBase* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESActorBase* self, void* buf);
    /* 00E */ void (*SaveGame)(TESActorBase* self, void* buf);
    /* 00F */ void (*LoadGame)(TESActorBase* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESActorBase* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESActorBase* self, void* buf);
    /* 012 */ void (*Revert)(TESActorBase* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESActorBase* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESActorBase* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESActorBase* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESActorBase* self);
    /* 018 */ bool (*GetRandomAnim)(TESActorBase* self);
    /* 019 */ bool (*GetPlayable)(TESActorBase* self);
    /* 01A */ bool (*IsHeadingMarker)(TESActorBase* self);
    /* 01B */ bool (*GetDangerous)(TESActorBase* self);
    /* 01C */ bool (*QHasCurrents)(TESActorBase* self);
    /* 01D */ bool (*GetObstacle)(TESActorBase* self);
    /* 01E */ bool (*QIsLODLandObject)(TESActorBase* self);
    /* 01F */ bool (*GetOnLocalMap)(TESActorBase* self);
    /* 020 */ bool (*GetMustUpdate)(TESActorBase* self);
    /* 021 */ void (*SetOnLocalMap)(TESActorBase* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESActorBase* self);
    /* 023 */ void (*SetDelete)(TESActorBase* self, bool set);
    /* 024 */ void (*SetAltered)(TESActorBase* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESActorBase* self);
    /* 026 */ void (*LoadObjectBound)(TESActorBase* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESActorBase* self);
    /* 028 */ bool (*IsObject)(TESActorBase* self);
    /* 029 */ bool (*IsMagicItem)(TESActorBase* self);
    /* 02A */ bool (*IsWater)(TESActorBase* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESActorBase* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESActorBase* self);
    /* 02D */ uint32_t (*GetRefCount)(TESActorBase* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESActorBase* self, void* tag);
    /* 02F */ void (*Copy)(TESActorBase* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESActorBase* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESActorBase* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESActorBase* self);
    /* 033 */ bool (*SetFormEditorID)(TESActorBase* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESActorBase* self);
    /* 035 */ bool (*IsParentFormTree)(TESActorBase* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESActorBase* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESActorBase* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESActorBase* self);
    /* 03A */ bool (*QAvailableInGame)(TESActorBase* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESActorBase* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESActorBase* self);
    /* 03E */ bool (*IsAutoCalc)(TESActorBase* self);
    /* 03F */ void (*SetAutoCalc)(TESActorBase* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESActorBase* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESActorBase* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESActorBase* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESActorBase* self);
    /* 044 */ bool (*ReplaceModel)(TESActorBase* self);
    /* 045 */ uint32_t (*IncRef)(TESActorBase* self);
    /* 046 */ uint32_t (*DecRef)(TESActorBase* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESActorBase* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESActorBase* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESActorBase* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESActorBase* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESActorBase* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESActorBase* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESActorBase* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESActorBase* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESActorBase* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESActorBase* self);
    /* 051 */ void (*OnCopyReference)(TESActorBase* self);
    /* 052 */ void (*OnFinishScale)(TESActorBase* self);
    /* 053 */ bool (*GetHasPLSpecTex)(TESActorBase* self);
    /* 054 */ TESCombatStyle* (*GetCombatStyle)(TESActorBase* self);
    /* 055 */ void (*SetCombatStyle)(TESActorBase* self, TESCombatStyle* combatStyle);
    /* 056 */ TESForm* (*GetAsForm)(TESActorBase* self);
};
static_assert(sizeof(TESActorBase_vtbl) == 0x2B8, "TESActorBase vtable");

struct PlayerCharacter;  // classhdr: method type
struct TESActorBase : public TESBoundAnimObject, public TESActorBaseData, public TESContainer, public TESSpellList, public TESAIForm, public TESFullName, public ActorValueOwner, public BGSDestructibleObjectForm, public BGSSkinForm, public BGSKeywordForm, public BGSAttackDataForm, public BGSPerkRankArray {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESActorBase();                     // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual bool Load(TESFile* mod) override;           // slot 006  (also a name in another base)
    virtual bool AddChange(unsigned arg) override;      // slot 00A  retail: sub_1403b0460
    virtual SKD_METHOD void RemoveChange(uint32_t changeFlags /* src: GUESS (high) */) override; // slot 00B  sub_1403b04e0
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 00E  sub_1403b0550
    virtual void LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (high) */) override; // slot 00F  retail: sub_1403b05d0
    virtual void Revert(BGSLoadFormBuffer* buf) override; // slot 012  retail: sub_1403b06a0
    virtual bool IsAutoCalc() override;                 // slot 03E  retail: sub_1403afed0
    virtual SKD_METHOD void SetAutoCalc(bool autoCalc /* src: GUESS (medium) */) override; // slot 03F  sub_1403afef0
    virtual bool GetHasPLSpecTex();                     // slot 053
    virtual TESCombatStyle* GetCombatStyle();           // slot 054
    virtual void SetCombatStyle(TESCombatStyle* combatStyle); // slot 055
    virtual TESForm* GetAsForm();                       // slot 056

    // flat union member was: const TESActorBase_vtbl* vtbl;                // classhdr: vtable access

    using BGSKeywordForm::pad14;             // inherit.py: the flat header's `pad14` (other bases have the name too)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD float GetActorValue_1403b00c0(int fieldId /* src: GUESS (high) */); // sub_1403b00c0
    SKD_METHOD __int64 ModBaseActorValue(unsigned int actorValue /* src: GUESS (medium) */, float delta /* src: GUESS (high) */);           // sub_1403b0350
    SKD_METHOD char AddChange_1403b0460(uint32_t changeFlags /* src: GUESS (high) */);           // sub_1403b0460
    SKD_METHOD long long LoadGame(char* apLoadGameBuffer /* name src: FO4_PDB */);           // sub_1403b05d0
    SKD_METHOD TESActorBase* DeletingDtor(unsigned int dl);       // sub_1403cbc60
    SKD_METHOD bool ShouldRunInitDefaultWorn(TESObjectREFR* obj /* src: GUESS (medium) */); // sub_1403b03c0
    __declspec(noinline) PlayerCharacter* Reset3DForLoadedActors(unsigned char flag /* src: GUESS (low) */); // sub_1403b06b0
    SKD_METHOD void** Destruct();                       // sub_1403cb6e0
    SKD_METHOD float GetDesirability(TESBoundObject* form /* src: GUESS (high) */); // sub_1403aff20
    SKD_METHOD void SetObjectVoiceType_1403cd8d0(unsigned long long b); // sub_1403cd8d0
};

static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase layout");
static_assert(offsetof(TESActorBase, sourceFiles) == 0x08, "TESActorBase layout");
static_assert(offsetof(TESActorBase, formFlags) == 0x10, "TESActorBase layout");
static_assert(offsetof(TESActorBase, formID) == 0x14, "TESActorBase layout");
static_assert(offsetof(TESActorBase, inGameFormFlags) == 0x18, "TESActorBase layout");
static_assert(offsetof(TESActorBase, formType) == 0x1A, "TESActorBase layout");
static_assert(offsetof(TESActorBase, pad1B) == 0x1B, "TESActorBase layout");
static_assert(offsetof(TESActorBase, pad1C) == 0x1C, "TESActorBase layout");
static_assert(offsetof(TESActorBase, boundData) == 0x20, "TESActorBase layout");
static_assert(offsetof(TESActorBase, pad2C) == 0x2C, "TESActorBase layout");
// inherit.py: base TESActorBaseData at 0x30 (was offsetof(TESActorBase, __vftable_TESActorBaseData_); `inherit.py verify` checks it)
static_assert(offsetof(TESActorBase, actorData) == 0x38, "TESActorBase layout");
static_assert(offsetof(TESActorBase, deathItem) == 0x50, "TESActorBase layout");
static_assert(offsetof(TESActorBase, voiceType) == 0x58, "TESActorBase layout");
static_assert(offsetof(TESActorBase, baseTemplateForm) == 0x60, "TESActorBase layout");
static_assert(offsetof(TESActorBase, changeFlags) == 0x68, "TESActorBase layout");
static_assert(offsetof(TESActorBase, pad3C) == 0x6C, "TESActorBase layout");
static_assert(offsetof(TESActorBase, factions) == 0x70, "TESActorBase layout");
// inherit.py: base TESContainer at 0x88 (was offsetof(TESActorBase, __vftable_TESContainer_); `inherit.py verify` checks it)
static_assert(offsetof(TESActorBase, containerObjects) == 0x90, "TESActorBase layout");
static_assert(offsetof(TESActorBase, numContainerObjects) == 0x98, "TESActorBase layout");
static_assert(offsetof(TESActorBase, blockStolenItems) == 0x9C, "TESActorBase layout");
// inherit.py: base TESSpellList at 0xA0 (was offsetof(TESActorBase, __vftable_TESSpellList_); `inherit.py verify` checks it)
static_assert(offsetof(TESActorBase, actorEffects) == 0xA8, "TESActorBase layout");
// inherit.py: base TESAIForm at 0xB0 (was offsetof(TESActorBase, __vftable_TESAIForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESActorBase, aiData) == 0xB8, "TESActorBase layout");
static_assert(offsetof(TESActorBase, aiPackages) == 0xC8, "TESActorBase layout");
// inherit.py: base TESFullName at 0xD8 (was offsetof(TESActorBase, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESActorBase, fullName) == 0xE0, "TESActorBase layout");
// inherit.py: base ActorValueOwner at 0xE8 (was offsetof(TESActorBase, __vftable_ActorValueOwner_); `inherit.py verify` checks it)
// inherit.py: base BGSDestructibleObjectForm at 0xF0 (was offsetof(TESActorBase, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESActorBase, data) == 0xF8, "TESActorBase layout");
// inherit.py: base BGSSkinForm at 0x100 (was offsetof(TESActorBase, __vftable_BGSSkinForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESActorBase, skin) == 0x108, "TESActorBase layout");
// inherit.py: base BGSKeywordForm at 0x110 (was offsetof(TESActorBase, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESActorBase, keywords) == 0x118, "TESActorBase layout");
static_assert(offsetof(TESActorBase, numKeywords) == 0x120, "TESActorBase layout");
static_assert(offsetof(TESActorBase, pad14) == 0x124, "TESActorBase layout");
// inherit.py: base BGSAttackDataForm at 0x128 (was offsetof(TESActorBase, __vftable_BGSAttackDataForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESActorBase, attackDataMap) == 0x130, "TESActorBase layout");
// inherit.py: base BGSPerkRankArray at 0x138 (was offsetof(TESActorBase, __vftable_BGSPerkRankArray_); `inherit.py verify` checks it)
static_assert(offsetof(TESActorBase, perks) == 0x140, "TESActorBase layout");
static_assert(offsetof(TESActorBase, perkCount) == 0x148, "TESActorBase layout");
static_assert(offsetof(TESActorBase, BGSPerkRankArray::pad14) == 0x14C, "TESActorBase layout");
