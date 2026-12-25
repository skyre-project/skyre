// EffectSetting -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: TESForm at 00, TESFullName at 20, BGSMenuDisplayObject at 30, BGSKeywordForm at 40 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESFullName=20, BGSMenuDisplayObject=30, BGSKeywordForm=40
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at 40
// inherit.py: was __vftable_BGSMenuDisplayObject_ -> the vtable pointer of base BGSMenuDisplayObject at 30
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESFullName.h"
#include "types/BGSMenuDisplayObject.h"
#include "types/BGSKeywordForm.h"

struct BGSKeyword;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct EffectSetting;

struct EffectSetting_vtbl {
    /* 000 */ void* (*__vecDelDtor)(EffectSetting* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(EffectSetting* self);
    /* 002 */ void (*ClearDataComponent)(EffectSetting* self);
    /* 003 */ void (*CopyComponent)(EffectSetting* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(EffectSetting* self);
    /* 005 */ void (*ClearData)(EffectSetting* self);
    /* 006 */ bool (*Load)(EffectSetting* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(EffectSetting* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(EffectSetting* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(EffectSetting* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(EffectSetting* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(EffectSetting* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(EffectSetting* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(EffectSetting* self, void* buf);
    /* 00E */ void (*SaveGame)(EffectSetting* self, void* buf);
    /* 00F */ void (*LoadGame)(EffectSetting* self, void* buf);
    /* 010 */ void (*InitLoadGame)(EffectSetting* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(EffectSetting* self, void* buf);
    /* 012 */ void (*Revert)(EffectSetting* self, void* buf);
    /* 013 */ void (*InitItemImpl)(EffectSetting* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(EffectSetting* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(EffectSetting* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(EffectSetting* self);
    /* 018 */ bool (*GetRandomAnim)(EffectSetting* self);
    /* 019 */ bool (*GetPlayable)(EffectSetting* self);
    /* 01A */ bool (*IsHeadingMarker)(EffectSetting* self);
    /* 01B */ bool (*GetDangerous)(EffectSetting* self);
    /* 01C */ bool (*QHasCurrents)(EffectSetting* self);
    /* 01D */ bool (*GetObstacle)(EffectSetting* self);
    /* 01E */ bool (*QIsLODLandObject)(EffectSetting* self);
    /* 01F */ bool (*GetOnLocalMap)(EffectSetting* self);
    /* 020 */ bool (*GetMustUpdate)(EffectSetting* self);
    /* 021 */ void (*SetOnLocalMap)(EffectSetting* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(EffectSetting* self);
    /* 023 */ void (*SetDelete)(EffectSetting* self, bool set);
    /* 024 */ void (*SetAltered)(EffectSetting* self, bool set);
    /* 025 */ void (*SaveObjectBound)(EffectSetting* self);
    /* 026 */ void (*LoadObjectBound)(EffectSetting* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(EffectSetting* self);
    /* 028 */ bool (*IsObject)(EffectSetting* self);
    /* 029 */ bool (*IsMagicItem)(EffectSetting* self);
    /* 02A */ bool (*IsWater)(EffectSetting* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(EffectSetting* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(EffectSetting* self);
    /* 02D */ uint32_t (*GetRefCount)(EffectSetting* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(EffectSetting* self, void* tag);
    /* 02F */ void (*Copy)(EffectSetting* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(EffectSetting* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(EffectSetting* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(EffectSetting* self);
    /* 033 */ bool (*SetFormEditorID)(EffectSetting* self, const char* str);
    /* 034 */ bool (*IsParentForm)(EffectSetting* self);
    /* 035 */ bool (*IsParentFormTree)(EffectSetting* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(EffectSetting* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(EffectSetting* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(EffectSetting* self);
    /* 03A */ bool (*QAvailableInGame)(EffectSetting* self);
};
static_assert(sizeof(EffectSetting_vtbl) == 0x1D8, "EffectSetting vtable");

struct BGSSoundDescriptorForm;  // classhdr: method type
struct BGSProjectile;  // classhdr: method type
struct Struct_140560f80;  // classhdr: method type
struct EffectSetting : public TESForm, public TESFullName, public BGSMenuDisplayObject, public BGSKeywordForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~EffectSetting();                    // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void ClearData() override;                  // slot 005  retail: sub_14014b100
    virtual bool Load(TESFile* mod) override;           // slot 006  retail: sub_14014a050
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14014a630
    virtual void Copy(TESForm* srcForm) override;       // slot 02F  retail: sub_14014acf0
    virtual const char* GetObjectTypeName() override;   // slot 039  retail: sub_14014b490

    // flat union member was: const EffectSetting_vtbl* vtbl;               // classhdr: vtable access

    void* filterValidationFunction;           // 58  FilterValidation_t*
    void* filterValidationItem;               // 60
    clib::EffectSetting__EffectSettingData data; // 68  EffectSettingData
    clib::BSSimpleList<EffectSetting*> counterEffects; // 158  BSSimpleList<EffectSetting*>
    clib::BSTArray<void> effectSounds;        // 168  BSTArray<SoundPair>
    clib::BSFixedString magicItemDescription; // 180  BSFixedString
    int32_t effectLoadedCount;                // 188  std::int32_t
    int32_t associatedItemLoadedCount;        // 18C  std::int32_t
    clib::TESCondition conditions;            // 190  TESCondition

    // ---- class methods ----
    SKD_METHOD BGSSoundDescriptorForm* GetSound(uint32_t key); // sub_14014b570
    SKD_METHOD BGSProjectile* GetProjectile(bool useOverride); // sub_14014b6a0
    SKD_METHOD void* GetExplosion(bool useOverride);    // sub_14014b6d0
    SKD_METHOD void* GetEffectShader(bool useOverride); // sub_14014b700
    SKD_METHOD void* GetHitEffectArt(bool useOverride); // sub_14014b740
    SKD_METHOD Struct_140560f80* GetImpactDataSet(bool useChild /* src: GUESS (low) */); // sub_14014b780
    SKD_METHOD unsigned long long GetAssociatedKeyword(); // sub_14014b4f0
    SKD_METHOD unsigned char IsHitEffectArtScaleOverridden(); // sub_14014b7e0
    SKD_METHOD unsigned char IsExplosionScaleOverridden(); // sub_14014b840
};

static_assert(sizeof(EffectSetting) == 0x198, "EffectSetting layout");
static_assert(offsetof(EffectSetting, sourceFiles) == 0x08, "EffectSetting layout");
static_assert(offsetof(EffectSetting, formFlags) == 0x10, "EffectSetting layout");
static_assert(offsetof(EffectSetting, formID) == 0x14, "EffectSetting layout");
static_assert(offsetof(EffectSetting, inGameFormFlags) == 0x18, "EffectSetting layout");
static_assert(offsetof(EffectSetting, formType) == 0x1A, "EffectSetting layout");
static_assert(offsetof(EffectSetting, pad1B) == 0x1B, "EffectSetting layout");
static_assert(offsetof(EffectSetting, pad1C) == 0x1C, "EffectSetting layout");
// inherit.py: base TESFullName at 0x20 (was offsetof(EffectSetting, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(EffectSetting, fullName) == 0x28, "EffectSetting layout");
// inherit.py: base BGSMenuDisplayObject at 0x30 (was offsetof(EffectSetting, __vftable_BGSMenuDisplayObject_); `inherit.py verify` checks it)
static_assert(offsetof(EffectSetting, menuDispObject) == 0x38, "EffectSetting layout");
// inherit.py: base BGSKeywordForm at 0x40 (was offsetof(EffectSetting, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(EffectSetting, keywords) == 0x48, "EffectSetting layout");
static_assert(offsetof(EffectSetting, numKeywords) == 0x50, "EffectSetting layout");
static_assert(offsetof(EffectSetting, pad14) == 0x54, "EffectSetting layout");
static_assert(offsetof(EffectSetting, filterValidationFunction) == 0x58, "EffectSetting layout");
static_assert(offsetof(EffectSetting, filterValidationItem) == 0x60, "EffectSetting layout");
static_assert(offsetof(EffectSetting, data) == 0x68, "EffectSetting layout");
static_assert(offsetof(EffectSetting, counterEffects) == 0x158, "EffectSetting layout");
static_assert(offsetof(EffectSetting, effectSounds) == 0x168, "EffectSetting layout");
static_assert(offsetof(EffectSetting, magicItemDescription) == 0x180, "EffectSetting layout");
static_assert(offsetof(EffectSetting, effectLoadedCount) == 0x188, "EffectSetting layout");
static_assert(offsetof(EffectSetting, associatedItemLoadedCount) == 0x18C, "EffectSetting layout");
static_assert(offsetof(EffectSetting, conditions) == 0x190, "EffectSetting layout");
