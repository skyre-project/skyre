// BGSExplosion -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSExplosion/BGSExplosion.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundObject at 00, TESFullName at 30, TESModel at 40, TESEnchantableForm at 68, BGSPreloadable at 80, TESImageSpaceModifiableForm at 88 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundObject=0, TESFullName=30, TESModel=40, TESEnchantableForm=68, BGSPreloadable=80, TESImageSpaceModifiableForm=88
// inherit.py: was __vftable_BGSPreloadable_ -> the vtable pointer of base BGSPreloadable at 80
// inherit.py: was __vftable_TESEnchantableForm_ -> the vtable pointer of base TESEnchantableForm at 68
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 30
// inherit.py: was __vftable_TESImageSpaceModifiableForm_ -> the vtable pointer of base TESImageSpaceModifiableForm at 88
// inherit.py: was __vftable_TESModel_ -> the vtable pointer of base TESModel at 40
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundObject.h"
#include "types/TESFullName.h"
#include "types/TESModel.h"
#include "types/TESEnchantableForm.h"
#include "types/BGSPreloadable.h"
#include "types/TESImageSpaceModifiableForm.h"

struct Actor;
struct BGSVoiceType;
struct BaseFormComponent;
struct EnchantmentItem;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESImageSpaceModifier;
struct TESObjectREFR;
struct TESWaterForm;
struct BGSExplosion;

struct Opaque_140261490_p4;  // classhdr: method type
struct BGSExplosion_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSExplosion* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSExplosion* self);
    /* 002 */ void (*ClearDataComponent)(BGSExplosion* self);
    /* 003 */ void (*CopyComponent)(BGSExplosion* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSExplosion* self);
    /* 005 */ void (*ClearData)(BGSExplosion* self);
    /* 006 */ bool (*Load)(BGSExplosion* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSExplosion* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSExplosion* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSExplosion* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSExplosion* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSExplosion* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSExplosion* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSExplosion* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSExplosion* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSExplosion* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSExplosion* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSExplosion* self, void* buf);
    /* 012 */ void (*Revert)(BGSExplosion* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSExplosion* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSExplosion* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSExplosion* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSExplosion* self);
    /* 018 */ bool (*GetRandomAnim)(BGSExplosion* self);
    /* 019 */ bool (*GetPlayable)(BGSExplosion* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSExplosion* self);
    /* 01B */ bool (*GetDangerous)(BGSExplosion* self);
    /* 01C */ bool (*QHasCurrents)(BGSExplosion* self);
    /* 01D */ bool (*GetObstacle)(BGSExplosion* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSExplosion* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSExplosion* self);
    /* 020 */ bool (*GetMustUpdate)(BGSExplosion* self);
    /* 021 */ void (*SetOnLocalMap)(BGSExplosion* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSExplosion* self);
    /* 023 */ void (*SetDelete)(BGSExplosion* self, bool set);
    /* 024 */ void (*SetAltered)(BGSExplosion* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSExplosion* self);
    /* 026 */ void (*LoadObjectBound)(BGSExplosion* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSExplosion* self);
    /* 028 */ bool (*IsObject)(BGSExplosion* self);
    /* 029 */ bool (*IsMagicItem)(BGSExplosion* self);
    /* 02A */ bool (*IsWater)(BGSExplosion* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSExplosion* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSExplosion* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSExplosion* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSExplosion* self, void* tag);
    /* 02F */ void (*Copy)(BGSExplosion* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSExplosion* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSExplosion* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSExplosion* self);
    /* 033 */ bool (*SetFormEditorID)(BGSExplosion* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSExplosion* self);
    /* 035 */ bool (*IsParentFormTree)(BGSExplosion* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSExplosion* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSExplosion* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSExplosion* self);
    /* 03A */ bool (*QAvailableInGame)(BGSExplosion* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(BGSExplosion* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(BGSExplosion* self);
    /* 03E */ bool (*IsAutoCalc)(BGSExplosion* self);
    /* 03F */ void (*SetAutoCalc)(BGSExplosion* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(BGSExplosion* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(BGSExplosion* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(BGSExplosion* self);
    /* 043 */ bool (*IsOcclusionMarker)(BGSExplosion* self);
    /* 044 */ bool (*ReplaceModel)(BGSExplosion* self);
    /* 045 */ uint32_t (*IncRef)(BGSExplosion* self);
    /* 046 */ uint32_t (*DecRef)(BGSExplosion* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(BGSExplosion* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(BGSExplosion* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(BGSExplosion* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(BGSExplosion* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(BGSExplosion* self, const char* str);
    /* 04C */ bool (*GetActivateText)(BGSExplosion* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(BGSExplosion* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(BGSExplosion* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(BGSExplosion* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(BGSExplosion* self);
    /* 051 */ void (*OnCopyReference)(BGSExplosion* self);
    /* 052 */ void (*OnFinishScale)(BGSExplosion* self);
};
static_assert(sizeof(BGSExplosion_vtbl) == 0x298, "BGSExplosion vtable");

struct BGSExplosion : public TESBoundObject, public TESFullName, public TESModel, public TESEnchantableForm, public BGSPreloadable, public TESImageSpaceModifiableForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSExplosion();                     // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_140260a30
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140260a90
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_140260f30
    virtual NiAVObject* Clone3D(TESObjectREFR* ref, bool arg3) override; // slot 040  retail: sub_140261140
    virtual void UnClone3D(TESObjectREFR* ref /* src: GUESS (high) */) override; // slot 041  retail: sub_140261270

    // flat union member was: const BGSExplosion_vtbl* vtbl;                // classhdr: vtable access

    clib::BGSExplosionData data;              // 98  BGSExplosionData

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSExplosion* Construct();               // sub_140260870
    SKD_METHOD void Destruct();                         // sub_1402609a0
    SKD_METHOD void* Clone3D(TESObjectREFR* referenceObject /* src: GUESS (low) */, unsigned long long cloneOptions /* src: GUESS (low) */);           // sub_140261140
    SKD_METHOD void QueueModelsImpl(void* queuedCollection /* src: GUESS (low) */, unsigned int ioPriority /* src: GUESS (low) */, Opaque_140261490_p4* queuedFileRef /* src: GUESS (low) */);  // sub_140261490
    SKD_METHOD BGSExplosion* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140261660
    SKD_METHOD void* GetDecalTextureSet(unsigned flags /* src: GUESS (low) */);    // sub_140261400
    SKD_METHOD long long TestHavokLayer();              // sub_140261450
    SKD_METHOD float GetOuterRadius_61290();                  // sub_140261290
    SKD_METHOD float GetScaledFloatField();             // sub_1402612d0
};

static_assert(sizeof(BGSExplosion) == 0xE8, "BGSExplosion layout");
static_assert(offsetof(BGSExplosion, sourceFiles) == 0x08, "BGSExplosion layout");
static_assert(offsetof(BGSExplosion, formFlags) == 0x10, "BGSExplosion layout");
static_assert(offsetof(BGSExplosion, formID) == 0x14, "BGSExplosion layout");
static_assert(offsetof(BGSExplosion, inGameFormFlags) == 0x18, "BGSExplosion layout");
static_assert(offsetof(BGSExplosion, formType) == 0x1A, "BGSExplosion layout");
static_assert(offsetof(BGSExplosion, pad1B) == 0x1B, "BGSExplosion layout");
static_assert(offsetof(BGSExplosion, pad1C) == 0x1C, "BGSExplosion layout");
static_assert(offsetof(BGSExplosion, boundData) == 0x20, "BGSExplosion layout");
static_assert(offsetof(BGSExplosion, pad2C) == 0x2C, "BGSExplosion layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(BGSExplosion, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(BGSExplosion, fullName) == 0x38, "BGSExplosion layout");
// inherit.py: base TESModel at 0x40 (was offsetof(BGSExplosion, __vftable_TESModel_); `inherit.py verify` checks it)
static_assert(offsetof(BGSExplosion, model) == 0x48, "BGSExplosion layout");
static_assert(offsetof(BGSExplosion, textures) == 0x50, "BGSExplosion layout");
static_assert(offsetof(BGSExplosion, addons) == 0x58, "BGSExplosion layout");
static_assert(offsetof(BGSExplosion, numTextures) == 0x60, "BGSExplosion layout");
static_assert(offsetof(BGSExplosion, numAddons) == 0x62, "BGSExplosion layout");
static_assert(offsetof(BGSExplosion, pad24) == 0x64, "BGSExplosion layout");
// inherit.py: base TESEnchantableForm at 0x68 (was offsetof(BGSExplosion, __vftable_TESEnchantableForm_); `inherit.py verify` checks it)
static_assert(offsetof(BGSExplosion, formEnchanting) == 0x70, "BGSExplosion layout");
static_assert(offsetof(BGSExplosion, castingType) == 0x78, "BGSExplosion layout");
static_assert(offsetof(BGSExplosion, amountofEnchantment) == 0x7A, "BGSExplosion layout");
static_assert(offsetof(BGSExplosion, pad14) == 0x7C, "BGSExplosion layout");
// inherit.py: base BGSPreloadable at 0x80 (was offsetof(BGSExplosion, __vftable_BGSPreloadable_); `inherit.py verify` checks it)
// inherit.py: base TESImageSpaceModifiableForm at 0x88 (was offsetof(BGSExplosion, __vftable_TESImageSpaceModifiableForm_); `inherit.py verify` checks it)
static_assert(offsetof(BGSExplosion, imageSpaceModifying) == 0x90, "BGSExplosion layout");
static_assert(offsetof(BGSExplosion, data) == 0x98, "BGSExplosion layout");
