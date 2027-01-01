// BGSApparatus -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSApparatus.cpp, src/shared/tesforms/BGSApparatus_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESObjectMISC at 00, TESQualityForm at 100, TESDescription at 110 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESObjectMISC=0, TESQualityForm=100, TESDescription=110
// inherit.py: was pad0C_10C -> TESQualityForm::pad0C
// inherit.py: was pad0C_A4 -> TESWeightForm::pad0C
// inherit.py: was __vftable_BGSDestructibleObjectForm_ -> the vtable pointer of base BGSDestructibleObjectForm at A8
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at E8
// inherit.py: was __vftable_BGSMessageIcon_ -> the vtable pointer of base BGSMessageIcon at B8
// inherit.py: was __vftable_BGSPickupPutdownSounds_ -> the vtable pointer of base BGSPickupPutdownSounds at D0
// inherit.py: was __vftable_TESDescription_ -> the vtable pointer of base TESDescription at 110
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 30
// inherit.py: was __vftable_TESIcon_ -> the vtable pointer of base TESIcon at 78
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at 40
// inherit.py: was __vftable_TESQualityForm_ -> the vtable pointer of base TESQualityForm at 100
// inherit.py: was __vftable_TESValueForm_ -> the vtable pointer of base TESValueForm at 88
// inherit.py: was __vftable_TESWeightForm_ -> the vtable pointer of base TESWeightForm at 98
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESObjectMISC.h"
#include "types/TESQualityForm.h"
#include "types/TESDescription.h"

struct Actor;
struct BGSKeyword;
struct BGSSoundDescriptorForm;
struct BGSVoiceType;
struct BaseFormComponent;
struct DestructibleObjectData;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESWaterForm;
struct BGSApparatus;

struct BGSApparatus_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSApparatus* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSApparatus* self);
    /* 002 */ void (*ClearDataComponent)(BGSApparatus* self);
    /* 003 */ void (*CopyComponent)(BGSApparatus* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSApparatus* self);
    /* 005 */ void (*ClearData)(BGSApparatus* self);
    /* 006 */ bool (*Load)(BGSApparatus* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSApparatus* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSApparatus* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSApparatus* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSApparatus* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSApparatus* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSApparatus* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSApparatus* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSApparatus* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSApparatus* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSApparatus* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSApparatus* self, void* buf);
    /* 012 */ void (*Revert)(BGSApparatus* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSApparatus* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSApparatus* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSApparatus* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSApparatus* self);
    /* 018 */ bool (*GetRandomAnim)(BGSApparatus* self);
    /* 019 */ bool (*GetPlayable)(BGSApparatus* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSApparatus* self);
    /* 01B */ bool (*GetDangerous)(BGSApparatus* self);
    /* 01C */ bool (*QHasCurrents)(BGSApparatus* self);
    /* 01D */ bool (*GetObstacle)(BGSApparatus* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSApparatus* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSApparatus* self);
    /* 020 */ bool (*GetMustUpdate)(BGSApparatus* self);
    /* 021 */ void (*SetOnLocalMap)(BGSApparatus* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSApparatus* self);
    /* 023 */ void (*SetDelete)(BGSApparatus* self, bool set);
    /* 024 */ void (*SetAltered)(BGSApparatus* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSApparatus* self);
    /* 026 */ void (*LoadObjectBound)(BGSApparatus* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSApparatus* self);
    /* 028 */ bool (*IsObject)(BGSApparatus* self);
    /* 029 */ bool (*IsMagicItem)(BGSApparatus* self);
    /* 02A */ bool (*IsWater)(BGSApparatus* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSApparatus* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSApparatus* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSApparatus* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSApparatus* self, void* tag);
    /* 02F */ void (*Copy)(BGSApparatus* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSApparatus* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSApparatus* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSApparatus* self);
    /* 033 */ bool (*SetFormEditorID)(BGSApparatus* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSApparatus* self);
    /* 035 */ bool (*IsParentFormTree)(BGSApparatus* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSApparatus* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSApparatus* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSApparatus* self);
    /* 03A */ bool (*QAvailableInGame)(BGSApparatus* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(BGSApparatus* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(BGSApparatus* self);
    /* 03E */ bool (*IsAutoCalc)(BGSApparatus* self);
    /* 03F */ void (*SetAutoCalc)(BGSApparatus* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(BGSApparatus* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(BGSApparatus* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(BGSApparatus* self);
    /* 043 */ bool (*IsOcclusionMarker)(BGSApparatus* self);
    /* 044 */ bool (*ReplaceModel)(BGSApparatus* self);
    /* 045 */ uint32_t (*IncRef)(BGSApparatus* self);
    /* 046 */ uint32_t (*DecRef)(BGSApparatus* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(BGSApparatus* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(BGSApparatus* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(BGSApparatus* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(BGSApparatus* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(BGSApparatus* self, const char* str);
    /* 04C */ bool (*GetActivateText)(BGSApparatus* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(BGSApparatus* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(BGSApparatus* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(BGSApparatus* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(BGSApparatus* self);
    /* 051 */ void (*OnCopyReference)(BGSApparatus* self);
    /* 052 */ void (*OnFinishScale)(BGSApparatus* self);
    /* 053 */ void (*SaveImpl)(BGSApparatus* self);
    /* 054 */ void (*LoadImpl)(BGSApparatus* self, TESFile* mod, uint32_t chunkID);
    /* 055 */ void (*InitImpl)(BGSApparatus* self);
};
static_assert(sizeof(BGSApparatus_vtbl) == 0x2B0, "BGSApparatus vtable");

struct BGSApparatus : public TESObjectMISC, public TESQualityForm, public TESDescription {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSApparatus();                     // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_14025c640

    // flat union member was: const BGSApparatus_vtbl* vtbl;                // classhdr: vtable access

    using TESObjectMISC::pad0C;              // inherit.py: the flat header's `pad0C` (other bases have the name too)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSApparatus* Construct();               // sub_14025c440
    __declspec(noinline) BGSApparatus* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14025caa0
    __declspec(noinline) void* Destruct();                        // sub_14025c550
};

static_assert(sizeof(BGSApparatus) == 0x120, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, sourceFiles) == 0x08, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, formFlags) == 0x10, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, formID) == 0x14, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, inGameFormFlags) == 0x18, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, formType) == 0x1A, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, pad1B) == 0x1B, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, pad1C) == 0x1C, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, boundData) == 0x20, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, pad2C) == 0x2C, "BGSApparatus layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(BGSApparatus, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(BGSApparatus, fullName) == 0x38, "BGSApparatus layout");
// inherit.py: base TESModelTextureSwap at 0x40 (was offsetof(BGSApparatus, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(BGSApparatus, model) == 0x48, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, textures) == 0x50, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, addons) == 0x58, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, numTextures) == 0x60, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, numAddons) == 0x62, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, pad24) == 0x64, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, alternateTextures) == 0x68, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, numAlternateTextures) == 0x70, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, pad34) == 0x74, "BGSApparatus layout");
// inherit.py: base TESIcon at 0x78 (was offsetof(BGSApparatus, __vftable_TESIcon_); `inherit.py verify` checks it)
static_assert(offsetof(BGSApparatus, textureName) == 0x80, "BGSApparatus layout");
// inherit.py: base TESValueForm at 0x88 (was offsetof(BGSApparatus, __vftable_TESValueForm_); `inherit.py verify` checks it)
static_assert(offsetof(BGSApparatus, value) == 0x90, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, pad0C) == 0x94, "BGSApparatus layout");
// inherit.py: base TESWeightForm at 0x98 (was offsetof(BGSApparatus, __vftable_TESWeightForm_); `inherit.py verify` checks it)
static_assert(offsetof(BGSApparatus, weight) == 0xA0, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, TESWeightForm::pad0C) == 0xA4, "BGSApparatus layout");
// inherit.py: base BGSDestructibleObjectForm at 0xA8 (was offsetof(BGSApparatus, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(BGSApparatus, data) == 0xB0, "BGSApparatus layout");
// inherit.py: base BGSMessageIcon at 0xB8 (was offsetof(BGSApparatus, __vftable_BGSMessageIcon_); `inherit.py verify` checks it)
static_assert(offsetof(BGSApparatus, icon) == 0xC0, "BGSApparatus layout");
// inherit.py: base BGSPickupPutdownSounds at 0xD0 (was offsetof(BGSApparatus, __vftable_BGSPickupPutdownSounds_); `inherit.py verify` checks it)
static_assert(offsetof(BGSApparatus, pickupSound) == 0xD8, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, putdownSound) == 0xE0, "BGSApparatus layout");
// inherit.py: base BGSKeywordForm at 0xE8 (was offsetof(BGSApparatus, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(BGSApparatus, keywords) == 0xF0, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, numKeywords) == 0xF8, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, pad14) == 0xFC, "BGSApparatus layout");
// inherit.py: base TESQualityForm at 0x100 (was offsetof(BGSApparatus, __vftable_TESQualityForm_); `inherit.py verify` checks it)
static_assert(offsetof(BGSApparatus, quality) == 0x108, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, TESQualityForm::pad0C) == 0x10C, "BGSApparatus layout");
// inherit.py: base TESDescription at 0x110 (was offsetof(BGSApparatus, __vftable_TESDescription_); `inherit.py verify` checks it)
static_assert(offsetof(BGSApparatus, fileOffset) == 0x118, "BGSApparatus layout");
static_assert(offsetof(BGSApparatus, descriptionText) == 0x11C, "BGSApparatus layout");
