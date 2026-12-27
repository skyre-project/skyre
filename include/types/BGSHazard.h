// BGSHazard -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSHazard/BGSHazard.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundObject at 00, TESFullName at 30, TESModel at 40, BGSPreloadable at 68, TESImageSpaceModifiableForm at 70 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundObject=0, TESFullName=30, TESModel=40, BGSPreloadable=68, TESImageSpaceModifiableForm=70
// inherit.py: was __vftable_BGSPreloadable_ -> the vtable pointer of base BGSPreloadable at 68
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 30
// inherit.py: was __vftable_TESImageSpaceModifiableForm_ -> the vtable pointer of base TESImageSpaceModifiableForm at 70
// inherit.py: was __vftable_TESModel_ -> the vtable pointer of base TESModel at 40
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundObject.h"
#include "types/TESFullName.h"
#include "types/TESModel.h"
#include "types/BGSPreloadable.h"
#include "types/TESImageSpaceModifiableForm.h"

struct Actor;
struct BGSVoiceType;
struct BaseFormComponent;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESImageSpaceModifier;
struct TESObjectREFR;
struct TESWaterForm;
struct BGSHazard;

struct Struct_140262530;  // classhdr: method type
struct Opaque_140262530_extra;  // classhdr: method type
struct BGSHazard_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSHazard* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSHazard* self);
    /* 002 */ void (*ClearDataComponent)(BGSHazard* self);
    /* 003 */ void (*CopyComponent)(BGSHazard* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSHazard* self);
    /* 005 */ void (*ClearData)(BGSHazard* self);
    /* 006 */ bool (*Load)(BGSHazard* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSHazard* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSHazard* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSHazard* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSHazard* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSHazard* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSHazard* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSHazard* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSHazard* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSHazard* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSHazard* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSHazard* self, void* buf);
    /* 012 */ void (*Revert)(BGSHazard* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSHazard* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSHazard* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSHazard* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSHazard* self);
    /* 018 */ bool (*GetRandomAnim)(BGSHazard* self);
    /* 019 */ bool (*GetPlayable)(BGSHazard* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSHazard* self);
    /* 01B */ bool (*GetDangerous)(BGSHazard* self);
    /* 01C */ bool (*QHasCurrents)(BGSHazard* self);
    /* 01D */ bool (*GetObstacle)(BGSHazard* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSHazard* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSHazard* self);
    /* 020 */ bool (*GetMustUpdate)(BGSHazard* self);
    /* 021 */ void (*SetOnLocalMap)(BGSHazard* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSHazard* self);
    /* 023 */ void (*SetDelete)(BGSHazard* self, bool set);
    /* 024 */ void (*SetAltered)(BGSHazard* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSHazard* self);
    /* 026 */ void (*LoadObjectBound)(BGSHazard* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSHazard* self);
    /* 028 */ bool (*IsObject)(BGSHazard* self);
    /* 029 */ bool (*IsMagicItem)(BGSHazard* self);
    /* 02A */ bool (*IsWater)(BGSHazard* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSHazard* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSHazard* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSHazard* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSHazard* self, void* tag);
    /* 02F */ void (*Copy)(BGSHazard* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSHazard* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSHazard* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSHazard* self);
    /* 033 */ bool (*SetFormEditorID)(BGSHazard* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSHazard* self);
    /* 035 */ bool (*IsParentFormTree)(BGSHazard* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSHazard* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSHazard* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSHazard* self);
    /* 03A */ bool (*QAvailableInGame)(BGSHazard* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(BGSHazard* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(BGSHazard* self);
    /* 03E */ bool (*IsAutoCalc)(BGSHazard* self);
    /* 03F */ void (*SetAutoCalc)(BGSHazard* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(BGSHazard* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(BGSHazard* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(BGSHazard* self);
    /* 043 */ bool (*IsOcclusionMarker)(BGSHazard* self);
    /* 044 */ bool (*ReplaceModel)(BGSHazard* self);
    /* 045 */ uint32_t (*IncRef)(BGSHazard* self);
    /* 046 */ uint32_t (*DecRef)(BGSHazard* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(BGSHazard* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(BGSHazard* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(BGSHazard* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(BGSHazard* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(BGSHazard* self, const char* str);
    /* 04C */ bool (*GetActivateText)(BGSHazard* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(BGSHazard* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(BGSHazard* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(BGSHazard* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(BGSHazard* self);
    /* 051 */ void (*OnCopyReference)(BGSHazard* self);
    /* 052 */ void (*OnFinishScale)(BGSHazard* self);
};
static_assert(sizeof(BGSHazard_vtbl) == 0x298, "BGSHazard vtable");

struct BGSHazard : public TESBoundObject, public TESFullName, public TESModel, public BGSPreloadable, public TESImageSpaceModifiableForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSHazard();                        // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_140261fc0
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140262010
    virtual void InitItemImpl() override;               // slot 013  retail: sub_1402622f0

    // flat union member was: const BGSHazard_vtbl* vtbl;                   // classhdr: vtable access

    clib::BGSHazardData data;                 // 80  BGSHazardData

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140261f30
    SKD_METHOD long long InitItemImpl_1402622f0();      // sub_1402622f0
    SKD_METHOD long long QueueModelsImpl(Struct_140262530* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, Opaque_140262530_extra* extra /* src: GUESS (low) */);  // sub_140262530
    SKD_METHOD BGSHazard* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) (bit 0 selects free) */);       // sub_140262730
    SKD_METHOD long long TestHavokLayer();              // sub_1402624f0
    SKD_METHOD long long GetDecalTextureSet(unsigned key /* src: GUESS (low) */); // sub_1402624a0
};

static_assert(sizeof(BGSHazard) == 0xB8, "BGSHazard layout");
static_assert(offsetof(BGSHazard, sourceFiles) == 0x08, "BGSHazard layout");
static_assert(offsetof(BGSHazard, formFlags) == 0x10, "BGSHazard layout");
static_assert(offsetof(BGSHazard, formID) == 0x14, "BGSHazard layout");
static_assert(offsetof(BGSHazard, inGameFormFlags) == 0x18, "BGSHazard layout");
static_assert(offsetof(BGSHazard, formType) == 0x1A, "BGSHazard layout");
static_assert(offsetof(BGSHazard, pad1B) == 0x1B, "BGSHazard layout");
static_assert(offsetof(BGSHazard, pad1C) == 0x1C, "BGSHazard layout");
static_assert(offsetof(BGSHazard, boundData) == 0x20, "BGSHazard layout");
static_assert(offsetof(BGSHazard, pad2C) == 0x2C, "BGSHazard layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(BGSHazard, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(BGSHazard, fullName) == 0x38, "BGSHazard layout");
// inherit.py: base TESModel at 0x40 (was offsetof(BGSHazard, __vftable_TESModel_); `inherit.py verify` checks it)
static_assert(offsetof(BGSHazard, model) == 0x48, "BGSHazard layout");
static_assert(offsetof(BGSHazard, textures) == 0x50, "BGSHazard layout");
static_assert(offsetof(BGSHazard, addons) == 0x58, "BGSHazard layout");
static_assert(offsetof(BGSHazard, numTextures) == 0x60, "BGSHazard layout");
static_assert(offsetof(BGSHazard, numAddons) == 0x62, "BGSHazard layout");
static_assert(offsetof(BGSHazard, pad24) == 0x64, "BGSHazard layout");
// inherit.py: base BGSPreloadable at 0x68 (was offsetof(BGSHazard, __vftable_BGSPreloadable_); `inherit.py verify` checks it)
// inherit.py: base TESImageSpaceModifiableForm at 0x70 (was offsetof(BGSHazard, __vftable_TESImageSpaceModifiableForm_); `inherit.py verify` checks it)
static_assert(offsetof(BGSHazard, imageSpaceModifying) == 0x78, "BGSHazard layout");
static_assert(offsetof(BGSHazard, data) == 0x80, "BGSHazard layout");
