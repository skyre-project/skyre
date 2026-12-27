// BGSIdleMarker -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSIdleMarker.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundObject at 00, TESModel at 30, BGSIdleCollection at 58 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundObject=0, TESModel=30, BGSIdleCollection=58
// inherit.py: was pad1C_74 -> BGSIdleCollection::pad1C
// inherit.py: was __vftable_BGSIdleCollection_ -> the vtable pointer of base BGSIdleCollection at 58
// inherit.py: was __vftable_TESModel_ -> the vtable pointer of base TESModel at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundObject.h"
#include "types/TESModel.h"
#include "types/BGSIdleCollection.h"

struct Actor;
struct BGSVoiceType;
struct BaseFormComponent;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESIdleForm;
struct TESObjectREFR;
struct TESWaterForm;
struct BGSIdleMarker;

struct BGSIdleMarker_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSIdleMarker* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSIdleMarker* self);
    /* 002 */ void (*ClearDataComponent)(BGSIdleMarker* self);
    /* 003 */ void (*CopyComponent)(BGSIdleMarker* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSIdleMarker* self);
    /* 005 */ void (*ClearData)(BGSIdleMarker* self);
    /* 006 */ bool (*Load)(BGSIdleMarker* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSIdleMarker* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSIdleMarker* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSIdleMarker* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSIdleMarker* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSIdleMarker* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSIdleMarker* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSIdleMarker* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSIdleMarker* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSIdleMarker* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSIdleMarker* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSIdleMarker* self, void* buf);
    /* 012 */ void (*Revert)(BGSIdleMarker* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSIdleMarker* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSIdleMarker* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSIdleMarker* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSIdleMarker* self);
    /* 018 */ bool (*GetRandomAnim)(BGSIdleMarker* self);
    /* 019 */ bool (*GetPlayable)(BGSIdleMarker* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSIdleMarker* self);
    /* 01B */ bool (*GetDangerous)(BGSIdleMarker* self);
    /* 01C */ bool (*QHasCurrents)(BGSIdleMarker* self);
    /* 01D */ bool (*GetObstacle)(BGSIdleMarker* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSIdleMarker* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSIdleMarker* self);
    /* 020 */ bool (*GetMustUpdate)(BGSIdleMarker* self);
    /* 021 */ void (*SetOnLocalMap)(BGSIdleMarker* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSIdleMarker* self);
    /* 023 */ void (*SetDelete)(BGSIdleMarker* self, bool set);
    /* 024 */ void (*SetAltered)(BGSIdleMarker* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSIdleMarker* self);
    /* 026 */ void (*LoadObjectBound)(BGSIdleMarker* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSIdleMarker* self);
    /* 028 */ bool (*IsObject)(BGSIdleMarker* self);
    /* 029 */ bool (*IsMagicItem)(BGSIdleMarker* self);
    /* 02A */ bool (*IsWater)(BGSIdleMarker* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSIdleMarker* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSIdleMarker* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSIdleMarker* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSIdleMarker* self, void* tag);
    /* 02F */ void (*Copy)(BGSIdleMarker* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSIdleMarker* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSIdleMarker* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSIdleMarker* self);
    /* 033 */ bool (*SetFormEditorID)(BGSIdleMarker* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSIdleMarker* self);
    /* 035 */ bool (*IsParentFormTree)(BGSIdleMarker* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSIdleMarker* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSIdleMarker* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSIdleMarker* self);
    /* 03A */ bool (*QAvailableInGame)(BGSIdleMarker* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(BGSIdleMarker* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(BGSIdleMarker* self);
    /* 03E */ bool (*IsAutoCalc)(BGSIdleMarker* self);
    /* 03F */ void (*SetAutoCalc)(BGSIdleMarker* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(BGSIdleMarker* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(BGSIdleMarker* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(BGSIdleMarker* self);
    /* 043 */ bool (*IsOcclusionMarker)(BGSIdleMarker* self);
    /* 044 */ bool (*ReplaceModel)(BGSIdleMarker* self);
    /* 045 */ uint32_t (*IncRef)(BGSIdleMarker* self);
    /* 046 */ uint32_t (*DecRef)(BGSIdleMarker* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(BGSIdleMarker* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(BGSIdleMarker* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(BGSIdleMarker* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(BGSIdleMarker* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(BGSIdleMarker* self, const char* str);
    /* 04C */ bool (*GetActivateText)(BGSIdleMarker* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(BGSIdleMarker* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(BGSIdleMarker* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(BGSIdleMarker* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(BGSIdleMarker* self);
    /* 051 */ void (*OnCopyReference)(BGSIdleMarker* self);
    /* 052 */ void (*OnFinishScale)(BGSIdleMarker* self);
};
static_assert(sizeof(BGSIdleMarker_vtbl) == 0x298, "BGSIdleMarker vtable");

struct BGSIdleMarker : public TESBoundObject, public TESModel, public BGSIdleCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSIdleMarker();                    // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140391600
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140391910
    virtual SKD_METHOD bool GetIgnoredBySandbox() override; // slot 022  sub_140391b80
    virtual void UnClone3D(TESObjectREFR* ref /* src: GUESS (high) */) override; // slot 041  retail: sub_140391aa0
    virtual NiAVObject* Clone3D_4A(TESObjectREFR* ref) override; // slot 04A  retail: sub_140391980

    // flat union member was: const BGSIdleMarker_vtbl* vtbl;               // classhdr: vtable access

    using TESBoundObject::pad1C;             // inherit.py: the flat header's `pad1C` (other bases have the name too)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSIdleMarker* Construct();              // sub_140391520
    SKD_METHOD void Destruct();                         // sub_1403915a0
    SKD_METHOD long long InitItemImpl_140391910();      // sub_140391910
    SKD_METHOD long long Clone3D();                     // sub_140391980
    SKD_METHOD BGSIdleMarker* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140391b00
};

static_assert(sizeof(BGSIdleMarker) == 0x78, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, sourceFiles) == 0x08, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, formFlags) == 0x10, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, formID) == 0x14, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, inGameFormFlags) == 0x18, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, formType) == 0x1A, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, pad1B) == 0x1B, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, pad1C) == 0x1C, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, boundData) == 0x20, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, pad2C) == 0x2C, "BGSIdleMarker layout");
// inherit.py: base TESModel at 0x30 (was offsetof(BGSIdleMarker, __vftable_TESModel_); `inherit.py verify` checks it)
static_assert(offsetof(BGSIdleMarker, model) == 0x38, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, textures) == 0x40, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, addons) == 0x48, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, numTextures) == 0x50, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, numAddons) == 0x52, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, pad24) == 0x54, "BGSIdleMarker layout");
// inherit.py: base BGSIdleCollection at 0x58 (was offsetof(BGSIdleMarker, __vftable_BGSIdleCollection_); `inherit.py verify` checks it)
static_assert(offsetof(BGSIdleMarker, idleFlags) == 0x60, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, idleCount) == 0x61, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, pad0A) == 0x62, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, pad0C) == 0x64, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, idles) == 0x68, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, timerCheckForIdle) == 0x70, "BGSIdleMarker layout");
static_assert(offsetof(BGSIdleMarker, BGSIdleCollection::pad1C) == 0x74, "BGSIdleMarker layout");
