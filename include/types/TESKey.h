// TESKey -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESKey.cpp;
// keep it in step with the class file.
// REAL BASES: TESObjectMISC at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESObjectMISC=0
// inherit.py: was pad0C_A4 -> TESWeightForm::pad0C
// inherit.py: was __vftable_BGSDestructibleObjectForm_ -> the vtable pointer of base BGSDestructibleObjectForm at A8
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at E8
// inherit.py: was __vftable_BGSMessageIcon_ -> the vtable pointer of base BGSMessageIcon at B8
// inherit.py: was __vftable_BGSPickupPutdownSounds_ -> the vtable pointer of base BGSPickupPutdownSounds at D0
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 30
// inherit.py: was __vftable_TESIcon_ -> the vtable pointer of base TESIcon at 78
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at 40
// inherit.py: was __vftable_TESValueForm_ -> the vtable pointer of base TESValueForm at 88
// inherit.py: was __vftable_TESWeightForm_ -> the vtable pointer of base TESWeightForm at 98
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESObjectMISC.h"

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
struct TESKey;

struct TESKey_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESKey* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESKey* self);
    /* 002 */ void (*ClearDataComponent)(TESKey* self);
    /* 003 */ void (*CopyComponent)(TESKey* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESKey* self);
    /* 005 */ void (*ClearData)(TESKey* self);
    /* 006 */ bool (*Load)(TESKey* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESKey* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESKey* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESKey* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESKey* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESKey* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESKey* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESKey* self, void* buf);
    /* 00E */ void (*SaveGame)(TESKey* self, void* buf);
    /* 00F */ void (*LoadGame)(TESKey* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESKey* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESKey* self, void* buf);
    /* 012 */ void (*Revert)(TESKey* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESKey* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESKey* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESKey* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESKey* self);
    /* 018 */ bool (*GetRandomAnim)(TESKey* self);
    /* 019 */ bool (*GetPlayable)(TESKey* self);
    /* 01A */ bool (*IsHeadingMarker)(TESKey* self);
    /* 01B */ bool (*GetDangerous)(TESKey* self);
    /* 01C */ bool (*QHasCurrents)(TESKey* self);
    /* 01D */ bool (*GetObstacle)(TESKey* self);
    /* 01E */ bool (*QIsLODLandObject)(TESKey* self);
    /* 01F */ bool (*GetOnLocalMap)(TESKey* self);
    /* 020 */ bool (*GetMustUpdate)(TESKey* self);
    /* 021 */ void (*SetOnLocalMap)(TESKey* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESKey* self);
    /* 023 */ void (*SetDelete)(TESKey* self, bool set);
    /* 024 */ void (*SetAltered)(TESKey* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESKey* self);
    /* 026 */ void (*LoadObjectBound)(TESKey* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESKey* self);
    /* 028 */ bool (*IsObject)(TESKey* self);
    /* 029 */ bool (*IsMagicItem)(TESKey* self);
    /* 02A */ bool (*IsWater)(TESKey* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESKey* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESKey* self);
    /* 02D */ uint32_t (*GetRefCount)(TESKey* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESKey* self, void* tag);
    /* 02F */ void (*Copy)(TESKey* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESKey* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESKey* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESKey* self);
    /* 033 */ bool (*SetFormEditorID)(TESKey* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESKey* self);
    /* 035 */ bool (*IsParentFormTree)(TESKey* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESKey* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESKey* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESKey* self);
    /* 03A */ bool (*QAvailableInGame)(TESKey* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESKey* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESKey* self);
    /* 03E */ bool (*IsAutoCalc)(TESKey* self);
    /* 03F */ void (*SetAutoCalc)(TESKey* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESKey* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESKey* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESKey* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESKey* self);
    /* 044 */ bool (*ReplaceModel)(TESKey* self);
    /* 045 */ uint32_t (*IncRef)(TESKey* self);
    /* 046 */ uint32_t (*DecRef)(TESKey* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESKey* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESKey* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESKey* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESKey* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESKey* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESKey* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESKey* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESKey* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESKey* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESKey* self);
    /* 051 */ void (*OnCopyReference)(TESKey* self);
    /* 052 */ void (*OnFinishScale)(TESKey* self);
    /* 053 */ void (*SaveImpl)(TESKey* self);
    /* 054 */ void (*LoadImpl)(TESKey* self, TESFile* mod, uint32_t chunkID);
    /* 055 */ void (*InitImpl)(TESKey* self);
};
static_assert(sizeof(TESKey_vtbl) == 0x2B0, "TESKey vtable");

struct TESKey : public TESObjectMISC {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESKey();                           // slot 000

    // flat union member was: const TESKey_vtbl* vtbl;                      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) TESKey* Construct();                     // sub_140270cb0
    __declspec(noinline) void* Destruct() noexcept;                        // sub_140270d70
    __declspec(noinline) long long GetDefaultKeyword_140270e20(); // sub_140270e20
    SKD_METHOD TESKey* DeletingDtor(unsigned int flag);         // sub_140270f50
};

static_assert(sizeof(TESKey) == 0x100, "TESKey layout");
static_assert(offsetof(TESKey, sourceFiles) == 0x08, "TESKey layout");
static_assert(offsetof(TESKey, formFlags) == 0x10, "TESKey layout");
static_assert(offsetof(TESKey, formID) == 0x14, "TESKey layout");
static_assert(offsetof(TESKey, inGameFormFlags) == 0x18, "TESKey layout");
static_assert(offsetof(TESKey, formType) == 0x1A, "TESKey layout");
static_assert(offsetof(TESKey, pad1B) == 0x1B, "TESKey layout");
static_assert(offsetof(TESKey, pad1C) == 0x1C, "TESKey layout");
static_assert(offsetof(TESKey, boundData) == 0x20, "TESKey layout");
static_assert(offsetof(TESKey, pad2C) == 0x2C, "TESKey layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(TESKey, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESKey, fullName) == 0x38, "TESKey layout");
// inherit.py: base TESModelTextureSwap at 0x40 (was offsetof(TESKey, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(TESKey, model) == 0x48, "TESKey layout");
static_assert(offsetof(TESKey, textures) == 0x50, "TESKey layout");
static_assert(offsetof(TESKey, addons) == 0x58, "TESKey layout");
static_assert(offsetof(TESKey, numTextures) == 0x60, "TESKey layout");
static_assert(offsetof(TESKey, numAddons) == 0x62, "TESKey layout");
static_assert(offsetof(TESKey, pad24) == 0x64, "TESKey layout");
static_assert(offsetof(TESKey, alternateTextures) == 0x68, "TESKey layout");
static_assert(offsetof(TESKey, numAlternateTextures) == 0x70, "TESKey layout");
static_assert(offsetof(TESKey, pad34) == 0x74, "TESKey layout");
// inherit.py: base TESIcon at 0x78 (was offsetof(TESKey, __vftable_TESIcon_); `inherit.py verify` checks it)
static_assert(offsetof(TESKey, textureName) == 0x80, "TESKey layout");
// inherit.py: base TESValueForm at 0x88 (was offsetof(TESKey, __vftable_TESValueForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESKey, value) == 0x90, "TESKey layout");
static_assert(offsetof(TESKey, pad0C) == 0x94, "TESKey layout");
// inherit.py: base TESWeightForm at 0x98 (was offsetof(TESKey, __vftable_TESWeightForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESKey, weight) == 0xA0, "TESKey layout");
static_assert(offsetof(TESKey, TESWeightForm::pad0C) == 0xA4, "TESKey layout");
// inherit.py: base BGSDestructibleObjectForm at 0xA8 (was offsetof(TESKey, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESKey, data) == 0xB0, "TESKey layout");
// inherit.py: base BGSMessageIcon at 0xB8 (was offsetof(TESKey, __vftable_BGSMessageIcon_); `inherit.py verify` checks it)
static_assert(offsetof(TESKey, icon) == 0xC0, "TESKey layout");
// inherit.py: base BGSPickupPutdownSounds at 0xD0 (was offsetof(TESKey, __vftable_BGSPickupPutdownSounds_); `inherit.py verify` checks it)
static_assert(offsetof(TESKey, pickupSound) == 0xD8, "TESKey layout");
static_assert(offsetof(TESKey, putdownSound) == 0xE0, "TESKey layout");
// inherit.py: base BGSKeywordForm at 0xE8 (was offsetof(TESKey, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESKey, keywords) == 0xF0, "TESKey layout");
static_assert(offsetof(TESKey, numKeywords) == 0xF8, "TESKey layout");
static_assert(offsetof(TESKey, pad14) == 0xFC, "TESKey layout");
