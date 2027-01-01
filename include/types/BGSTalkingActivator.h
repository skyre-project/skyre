// BGSTalkingActivator -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSTalkingActivator/BGSTalkingActivator.cpp;
// keep it in step with the class file.
// REAL BASES: TESObjectACTI at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESObjectACTI=0
// inherit.py: was __vftable_BGSDestructibleObjectForm_ -> the vtable pointer of base BGSDestructibleObjectForm at 78
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at 90
// inherit.py: was __vftable_BGSOpenCloseForm_ -> the vtable pointer of base BGSOpenCloseForm at 88
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 30
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at 40
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESObjectACTI.h"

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
struct BGSTalkingActivator;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSTalkingActivator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSTalkingActivator* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSTalkingActivator* self);
    /* 002 */ void (*ClearDataComponent)(BGSTalkingActivator* self);
    /* 003 */ void (*CopyComponent)(BGSTalkingActivator* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSTalkingActivator* self);
    /* 005 */ void (*ClearData)(BGSTalkingActivator* self);
    /* 006 */ bool (*Load)(BGSTalkingActivator* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSTalkingActivator* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSTalkingActivator* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSTalkingActivator* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSTalkingActivator* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSTalkingActivator* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSTalkingActivator* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSTalkingActivator* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSTalkingActivator* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSTalkingActivator* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSTalkingActivator* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSTalkingActivator* self, void* buf);
    /* 012 */ void (*Revert)(BGSTalkingActivator* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSTalkingActivator* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSTalkingActivator* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSTalkingActivator* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSTalkingActivator* self);
    /* 018 */ bool (*GetRandomAnim)(BGSTalkingActivator* self);
    /* 019 */ bool (*GetPlayable)(BGSTalkingActivator* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSTalkingActivator* self);
    /* 01B */ bool (*GetDangerous)(BGSTalkingActivator* self);
    /* 01C */ bool (*QHasCurrents)(BGSTalkingActivator* self);
    /* 01D */ bool (*GetObstacle)(BGSTalkingActivator* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSTalkingActivator* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSTalkingActivator* self);
    /* 020 */ bool (*GetMustUpdate)(BGSTalkingActivator* self);
    /* 021 */ void (*SetOnLocalMap)(BGSTalkingActivator* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSTalkingActivator* self);
    /* 023 */ void (*SetDelete)(BGSTalkingActivator* self, bool set);
    /* 024 */ void (*SetAltered)(BGSTalkingActivator* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSTalkingActivator* self);
    /* 026 */ void (*LoadObjectBound)(BGSTalkingActivator* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSTalkingActivator* self);
    /* 028 */ bool (*IsObject)(BGSTalkingActivator* self);
    /* 029 */ bool (*IsMagicItem)(BGSTalkingActivator* self);
    /* 02A */ bool (*IsWater)(BGSTalkingActivator* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSTalkingActivator* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSTalkingActivator* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSTalkingActivator* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSTalkingActivator* self, void* tag);
    /* 02F */ void (*Copy)(BGSTalkingActivator* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSTalkingActivator* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSTalkingActivator* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSTalkingActivator* self);
    /* 033 */ bool (*SetFormEditorID)(BGSTalkingActivator* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSTalkingActivator* self);
    /* 035 */ bool (*IsParentFormTree)(BGSTalkingActivator* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSTalkingActivator* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSTalkingActivator* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSTalkingActivator* self);
    /* 03A */ bool (*QAvailableInGame)(BGSTalkingActivator* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(BGSTalkingActivator* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(BGSTalkingActivator* self);
    /* 03E */ bool (*IsAutoCalc)(BGSTalkingActivator* self);
    /* 03F */ void (*SetAutoCalc)(BGSTalkingActivator* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(BGSTalkingActivator* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(BGSTalkingActivator* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(BGSTalkingActivator* self);
    /* 043 */ bool (*IsOcclusionMarker)(BGSTalkingActivator* self);
    /* 044 */ bool (*ReplaceModel)(BGSTalkingActivator* self);
    /* 045 */ uint32_t (*IncRef)(BGSTalkingActivator* self);
    /* 046 */ uint32_t (*DecRef)(BGSTalkingActivator* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(BGSTalkingActivator* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(BGSTalkingActivator* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(BGSTalkingActivator* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(BGSTalkingActivator* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(BGSTalkingActivator* self, const char* str);
    /* 04C */ bool (*GetActivateText)(BGSTalkingActivator* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(BGSTalkingActivator* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(BGSTalkingActivator* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(BGSTalkingActivator* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(BGSTalkingActivator* self);
    /* 051 */ void (*OnCopyReference)(BGSTalkingActivator* self);
    /* 052 */ void (*OnFinishScale)(BGSTalkingActivator* self);
    /* 053 */ bool (*GetReflectedByAutoWater)(BGSTalkingActivator* self);
};
static_assert(sizeof(BGSTalkingActivator_vtbl) == 0x2A0, "BGSTalkingActivator vtable");

struct BGSTalkingActivator : public TESObjectACTI {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSTalkingActivator();              // slot 000
    virtual void InitializeData() override;             // slot 004  retail: sub_1402671e0
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140267200
    virtual void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00E  retail: sub_140267460
    virtual void LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (high) */) override; // slot 00F  retail: sub_1402674b0
    virtual void Revert(BGSLoadFormBuffer* buf) override; // slot 012  retail: sub_140267530
    virtual void InitItemImpl() override;               // slot 013  retail: sub_1402672c0
    virtual bool GetDangerous() override;               // slot 01B  retail: sub_140267680
    virtual bool Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t a4, TESBoundObject* object, int32_t a6) override; // slot 037  retail: sub_140267360
    virtual void SetObjectVoiceType(BGSVoiceType* voiceType) override; // slot 048  retail: sub_140267810
    virtual SKD_METHOD BGSVoiceType* GetObjectVoiceType() override; // slot 049  sub_1402676a0
    virtual bool GetReflectedByAutoWater();             // slot 053

    // flat union member was: const BGSTalkingActivator_vtbl* vtbl;         // classhdr: vtable access

    TESObjectREFR* tempRef;                   // C8
    BGSVoiceType* voiceType;                  // D0

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSTalkingActivator* Construct();           // sub_1402670d0
    __declspec(noinline) void Destruct() noexcept;                         // sub_140267160
    SKD_METHOD long long InitItemImpl_1402672c0();      // sub_1402672c0
    SKD_METHOD unsigned int Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef);           // sub_140267360
    SKD_METHOD unsigned long long SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */);           // sub_140267460
    SKD_METHOD TESObjectREFR* LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */);           // sub_1402674b0
    SKD_METHOD long long Revert(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */);           // sub_140267530
    __declspec(noinline) BGSTalkingActivator* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept;       // sub_1402675e0
    SKD_METHOD void SetTempRef(void* a2__p);            // sub_140267410
    SKD_METHOD void SetObjectVoiceType_140267810(unsigned long long b); // sub_140267810
};

static_assert(sizeof(BGSTalkingActivator) == 0xD8, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, sourceFiles) == 0x08, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, formFlags) == 0x10, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, formID) == 0x14, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, inGameFormFlags) == 0x18, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, formType) == 0x1A, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, pad1B) == 0x1B, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, pad1C) == 0x1C, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, boundData) == 0x20, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, pad2C) == 0x2C, "BGSTalkingActivator layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(BGSTalkingActivator, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(BGSTalkingActivator, fullName) == 0x38, "BGSTalkingActivator layout");
// inherit.py: base TESModelTextureSwap at 0x40 (was offsetof(BGSTalkingActivator, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(BGSTalkingActivator, model) == 0x48, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, textures) == 0x50, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, addons) == 0x58, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, numTextures) == 0x60, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, numAddons) == 0x62, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, pad24) == 0x64, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, alternateTextures) == 0x68, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, numAlternateTextures) == 0x70, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, pad34) == 0x74, "BGSTalkingActivator layout");
// inherit.py: base BGSDestructibleObjectForm at 0x78 (was offsetof(BGSTalkingActivator, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(BGSTalkingActivator, data) == 0x80, "BGSTalkingActivator layout");
// inherit.py: base BGSOpenCloseForm at 0x88 (was offsetof(BGSTalkingActivator, __vftable_BGSOpenCloseForm_); `inherit.py verify` checks it)
// inherit.py: base BGSKeywordForm at 0x90 (was offsetof(BGSTalkingActivator, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(BGSTalkingActivator, keywords) == 0x98, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, numKeywords) == 0xA0, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, pad14) == 0xA4, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, __vftable_TESMagicTargetForm_) == 0xA8, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, soundActivate) == 0xB0, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, waterForm) == 0xB8, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, flags) == 0xC0, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, padC2) == 0xC2, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, padC4) == 0xC4, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, tempRef) == 0xC8, "BGSTalkingActivator layout");
static_assert(offsetof(BGSTalkingActivator, voiceType) == 0xD0, "BGSTalkingActivator layout");
