// BGSStaticCollection -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSStaticCollection.cpp;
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
struct BGSStaticCollection;

struct BGSStaticCollection_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSStaticCollection* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSStaticCollection* self);
    /* 002 */ void (*ClearDataComponent)(BGSStaticCollection* self);
    /* 003 */ void (*CopyComponent)(BGSStaticCollection* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSStaticCollection* self);
    /* 005 */ void (*ClearData)(BGSStaticCollection* self);
    /* 006 */ bool (*Load)(BGSStaticCollection* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSStaticCollection* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSStaticCollection* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSStaticCollection* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSStaticCollection* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSStaticCollection* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSStaticCollection* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSStaticCollection* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSStaticCollection* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSStaticCollection* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSStaticCollection* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSStaticCollection* self, void* buf);
    /* 012 */ void (*Revert)(BGSStaticCollection* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSStaticCollection* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSStaticCollection* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSStaticCollection* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSStaticCollection* self);
    /* 018 */ bool (*GetRandomAnim)(BGSStaticCollection* self);
    /* 019 */ bool (*GetPlayable)(BGSStaticCollection* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSStaticCollection* self);
    /* 01B */ bool (*GetDangerous)(BGSStaticCollection* self);
    /* 01C */ bool (*QHasCurrents)(BGSStaticCollection* self);
    /* 01D */ bool (*GetObstacle)(BGSStaticCollection* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSStaticCollection* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSStaticCollection* self);
    /* 020 */ bool (*GetMustUpdate)(BGSStaticCollection* self);
    /* 021 */ void (*SetOnLocalMap)(BGSStaticCollection* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSStaticCollection* self);
    /* 023 */ void (*SetDelete)(BGSStaticCollection* self, bool set);
    /* 024 */ void (*SetAltered)(BGSStaticCollection* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSStaticCollection* self);
    /* 026 */ void (*LoadObjectBound)(BGSStaticCollection* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSStaticCollection* self);
    /* 028 */ bool (*IsObject)(BGSStaticCollection* self);
    /* 029 */ bool (*IsMagicItem)(BGSStaticCollection* self);
    /* 02A */ bool (*IsWater)(BGSStaticCollection* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSStaticCollection* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSStaticCollection* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSStaticCollection* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSStaticCollection* self, void* tag);
    /* 02F */ void (*Copy)(BGSStaticCollection* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSStaticCollection* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSStaticCollection* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSStaticCollection* self);
    /* 033 */ bool (*SetFormEditorID)(BGSStaticCollection* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSStaticCollection* self);
    /* 035 */ bool (*IsParentFormTree)(BGSStaticCollection* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSStaticCollection* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSStaticCollection* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSStaticCollection* self);
    /* 03A */ bool (*QAvailableInGame)(BGSStaticCollection* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(BGSStaticCollection* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(BGSStaticCollection* self);
    /* 03E */ bool (*IsAutoCalc)(BGSStaticCollection* self);
    /* 03F */ void (*SetAutoCalc)(BGSStaticCollection* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(BGSStaticCollection* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(BGSStaticCollection* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(BGSStaticCollection* self);
    /* 043 */ bool (*IsOcclusionMarker)(BGSStaticCollection* self);
    /* 044 */ bool (*ReplaceModel)(BGSStaticCollection* self);
    /* 045 */ uint32_t (*IncRef)(BGSStaticCollection* self);
    /* 046 */ uint32_t (*DecRef)(BGSStaticCollection* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(BGSStaticCollection* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(BGSStaticCollection* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(BGSStaticCollection* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(BGSStaticCollection* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(BGSStaticCollection* self, const char* str);
    /* 04C */ bool (*GetActivateText)(BGSStaticCollection* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(BGSStaticCollection* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(BGSStaticCollection* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(BGSStaticCollection* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(BGSStaticCollection* self);
    /* 051 */ void (*OnCopyReference)(BGSStaticCollection* self);
    /* 052 */ void (*OnFinishScale)(BGSStaticCollection* self);
};
static_assert(sizeof(BGSStaticCollection_vtbl) == 0x298, "BGSStaticCollection vtable");

struct BGSStaticCollection : public TESBoundObject, public TESModelTextureSwap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSStaticCollection();              // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_140266b20
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140266b80
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_140266d70

    // flat union member was: const BGSStaticCollection_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSStaticCollection* Construct();           // sub_140266a20
    SKD_METHOD void Destruct();                         // sub_140266a80
    SKD_METHOD BGSStaticCollection* DeletingDtor(unsigned int flag);       // sub_140266e30
};

static_assert(sizeof(BGSStaticCollection) == 0x68, "BGSStaticCollection layout");
static_assert(offsetof(BGSStaticCollection, sourceFiles) == 0x08, "BGSStaticCollection layout");
static_assert(offsetof(BGSStaticCollection, formFlags) == 0x10, "BGSStaticCollection layout");
static_assert(offsetof(BGSStaticCollection, formID) == 0x14, "BGSStaticCollection layout");
static_assert(offsetof(BGSStaticCollection, inGameFormFlags) == 0x18, "BGSStaticCollection layout");
static_assert(offsetof(BGSStaticCollection, formType) == 0x1A, "BGSStaticCollection layout");
static_assert(offsetof(BGSStaticCollection, pad1B) == 0x1B, "BGSStaticCollection layout");
static_assert(offsetof(BGSStaticCollection, pad1C) == 0x1C, "BGSStaticCollection layout");
static_assert(offsetof(BGSStaticCollection, boundData) == 0x20, "BGSStaticCollection layout");
static_assert(offsetof(BGSStaticCollection, pad2C) == 0x2C, "BGSStaticCollection layout");
// inherit.py: base TESModelTextureSwap at 0x30 (was offsetof(BGSStaticCollection, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(BGSStaticCollection, model) == 0x38, "BGSStaticCollection layout");
static_assert(offsetof(BGSStaticCollection, textures) == 0x40, "BGSStaticCollection layout");
static_assert(offsetof(BGSStaticCollection, addons) == 0x48, "BGSStaticCollection layout");
static_assert(offsetof(BGSStaticCollection, numTextures) == 0x50, "BGSStaticCollection layout");
static_assert(offsetof(BGSStaticCollection, numAddons) == 0x52, "BGSStaticCollection layout");
static_assert(offsetof(BGSStaticCollection, pad24) == 0x54, "BGSStaticCollection layout");
static_assert(offsetof(BGSStaticCollection, alternateTextures) == 0x58, "BGSStaticCollection layout");
static_assert(offsetof(BGSStaticCollection, numAlternateTextures) == 0x60, "BGSStaticCollection layout");
static_assert(offsetof(BGSStaticCollection, pad34) == 0x64, "BGSStaticCollection layout");
