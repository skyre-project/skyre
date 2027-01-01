// BGSArtObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSArtObject.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundObject at 00, TESModelTextureSwap at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundObject=0, TESModelTextureSwap=30
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundObject.h"
#include "types/TESModelTextureSwap.h"

struct Actor;
struct BGSVoiceType;
struct BaseFormComponent;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESWaterForm;
struct BGSArtObject;

struct BGSArtObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSArtObject* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSArtObject* self);
    /* 002 */ void (*ClearDataComponent)(BGSArtObject* self);
    /* 003 */ void (*CopyComponent)(BGSArtObject* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSArtObject* self);
    /* 005 */ void (*ClearData)(BGSArtObject* self);
    /* 006 */ bool (*Load)(BGSArtObject* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSArtObject* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSArtObject* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSArtObject* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSArtObject* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSArtObject* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSArtObject* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSArtObject* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSArtObject* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSArtObject* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSArtObject* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSArtObject* self, void* buf);
    /* 012 */ void (*Revert)(BGSArtObject* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSArtObject* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSArtObject* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSArtObject* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSArtObject* self);
    /* 018 */ bool (*GetRandomAnim)(BGSArtObject* self);
    /* 019 */ bool (*GetPlayable)(BGSArtObject* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSArtObject* self);
    /* 01B */ bool (*GetDangerous)(BGSArtObject* self);
    /* 01C */ bool (*QHasCurrents)(BGSArtObject* self);
    /* 01D */ bool (*GetObstacle)(BGSArtObject* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSArtObject* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSArtObject* self);
    /* 020 */ bool (*GetMustUpdate)(BGSArtObject* self);
    /* 021 */ void (*SetOnLocalMap)(BGSArtObject* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSArtObject* self);
    /* 023 */ void (*SetDelete)(BGSArtObject* self, bool set);
    /* 024 */ void (*SetAltered)(BGSArtObject* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSArtObject* self);
    /* 026 */ void (*LoadObjectBound)(BGSArtObject* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSArtObject* self);
    /* 028 */ bool (*IsObject)(BGSArtObject* self);
    /* 029 */ bool (*IsMagicItem)(BGSArtObject* self);
    /* 02A */ bool (*IsWater)(BGSArtObject* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSArtObject* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSArtObject* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSArtObject* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSArtObject* self, void* tag);
    /* 02F */ void (*Copy)(BGSArtObject* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSArtObject* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSArtObject* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSArtObject* self);
    /* 033 */ bool (*SetFormEditorID)(BGSArtObject* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSArtObject* self);
    /* 035 */ bool (*IsParentFormTree)(BGSArtObject* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSArtObject* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSArtObject* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSArtObject* self);
    /* 03A */ bool (*QAvailableInGame)(BGSArtObject* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(BGSArtObject* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(BGSArtObject* self);
    /* 03E */ bool (*IsAutoCalc)(BGSArtObject* self);
    /* 03F */ void (*SetAutoCalc)(BGSArtObject* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(BGSArtObject* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(BGSArtObject* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(BGSArtObject* self);
    /* 043 */ bool (*IsOcclusionMarker)(BGSArtObject* self);
    /* 044 */ bool (*ReplaceModel)(BGSArtObject* self);
    /* 045 */ uint32_t (*IncRef)(BGSArtObject* self);
    /* 046 */ uint32_t (*DecRef)(BGSArtObject* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(BGSArtObject* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(BGSArtObject* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(BGSArtObject* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(BGSArtObject* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(BGSArtObject* self, const char* str);
    /* 04C */ bool (*GetActivateText)(BGSArtObject* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(BGSArtObject* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(BGSArtObject* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(BGSArtObject* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(BGSArtObject* self);
    /* 051 */ void (*OnCopyReference)(BGSArtObject* self);
    /* 052 */ void (*OnFinishScale)(BGSArtObject* self);
};
static_assert(sizeof(BGSArtObject_vtbl) == 0x298, "BGSArtObject vtable");

struct BGSArtObject : public TESBoundObject, public TESModelTextureSwap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSArtObject();                     // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_14025ce50
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_14025d090

    // flat union member was: const BGSArtObject_vtbl* vtbl;                // classhdr: vtable access

    clib::BGSArtObject__Data data;            // 68  Data
    uint32_t pad6C;                           // 6C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSArtObject* Construct();               // sub_14025cd90
    SKD_METHOD void Destruct();                         // sub_14025cdf0
    __declspec(noinline) BGSArtObject* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14025d700
};

static_assert(sizeof(BGSArtObject) == 0x70, "BGSArtObject layout");
static_assert(offsetof(BGSArtObject, sourceFiles) == 0x08, "BGSArtObject layout");
static_assert(offsetof(BGSArtObject, formFlags) == 0x10, "BGSArtObject layout");
static_assert(offsetof(BGSArtObject, formID) == 0x14, "BGSArtObject layout");
static_assert(offsetof(BGSArtObject, inGameFormFlags) == 0x18, "BGSArtObject layout");
static_assert(offsetof(BGSArtObject, formType) == 0x1A, "BGSArtObject layout");
static_assert(offsetof(BGSArtObject, pad1B) == 0x1B, "BGSArtObject layout");
static_assert(offsetof(BGSArtObject, pad1C) == 0x1C, "BGSArtObject layout");
static_assert(offsetof(BGSArtObject, boundData) == 0x20, "BGSArtObject layout");
static_assert(offsetof(BGSArtObject, pad2C) == 0x2C, "BGSArtObject layout");
// inherit.py: base TESModelTextureSwap at 0x30 (was offsetof(BGSArtObject, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(BGSArtObject, model) == 0x38, "BGSArtObject layout");
static_assert(offsetof(BGSArtObject, textures) == 0x40, "BGSArtObject layout");
static_assert(offsetof(BGSArtObject, addons) == 0x48, "BGSArtObject layout");
static_assert(offsetof(BGSArtObject, numTextures) == 0x50, "BGSArtObject layout");
static_assert(offsetof(BGSArtObject, numAddons) == 0x52, "BGSArtObject layout");
static_assert(offsetof(BGSArtObject, pad24) == 0x54, "BGSArtObject layout");
static_assert(offsetof(BGSArtObject, alternateTextures) == 0x58, "BGSArtObject layout");
static_assert(offsetof(BGSArtObject, numAlternateTextures) == 0x60, "BGSArtObject layout");
static_assert(offsetof(BGSArtObject, pad34) == 0x64, "BGSArtObject layout");
static_assert(offsetof(BGSArtObject, data) == 0x68, "BGSArtObject layout");
static_assert(offsetof(BGSArtObject, pad6C) == 0x6C, "BGSArtObject layout");
