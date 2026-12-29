// TESObjectCONT -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectCONT.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundAnimObject at 00, TESContainer at 30, TESFullName at 48, TESModelTextureSwap at 58, TESWeightForm at 90 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundAnimObject=0, TESContainer=30, TESFullName=48, TESModelTextureSwap=58, TESWeightForm=90
// inherit.py: was _pad_45 -> TESContainer::_pad_15
// inherit.py: was __vftable_TESContainer_ -> the vtable pointer of base TESContainer at 30
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 48
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at 58
// inherit.py: was __vftable_TESWeightForm_ -> the vtable pointer of base TESWeightForm at 90
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundAnimObject.h"
#include "types/TESContainer.h"
#include "types/TESFullName.h"
#include "types/TESModelTextureSwap.h"
#include "types/TESWeightForm.h"

struct Actor;
struct BGSSoundDescriptorForm;
struct BGSVoiceType;
struct BaseFormComponent;
struct ContainerObject;
struct DestructibleObjectData;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESWaterForm;
struct TESObjectCONT;

struct TESObjectCONT_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESObjectCONT* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESObjectCONT* self);
    /* 002 */ void (*ClearDataComponent)(TESObjectCONT* self);
    /* 003 */ void (*CopyComponent)(TESObjectCONT* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESObjectCONT* self);
    /* 005 */ void (*ClearData)(TESObjectCONT* self);
    /* 006 */ bool (*Load)(TESObjectCONT* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESObjectCONT* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESObjectCONT* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESObjectCONT* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESObjectCONT* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESObjectCONT* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESObjectCONT* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESObjectCONT* self, void* buf);
    /* 00E */ void (*SaveGame)(TESObjectCONT* self, void* buf);
    /* 00F */ void (*LoadGame)(TESObjectCONT* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESObjectCONT* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESObjectCONT* self, void* buf);
    /* 012 */ void (*Revert)(TESObjectCONT* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESObjectCONT* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESObjectCONT* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESObjectCONT* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESObjectCONT* self);
    /* 018 */ bool (*GetRandomAnim)(TESObjectCONT* self);
    /* 019 */ bool (*GetPlayable)(TESObjectCONT* self);
    /* 01A */ bool (*IsHeadingMarker)(TESObjectCONT* self);
    /* 01B */ bool (*GetDangerous)(TESObjectCONT* self);
    /* 01C */ bool (*QHasCurrents)(TESObjectCONT* self);
    /* 01D */ bool (*GetObstacle)(TESObjectCONT* self);
    /* 01E */ bool (*QIsLODLandObject)(TESObjectCONT* self);
    /* 01F */ bool (*GetOnLocalMap)(TESObjectCONT* self);
    /* 020 */ bool (*GetMustUpdate)(TESObjectCONT* self);
    /* 021 */ void (*SetOnLocalMap)(TESObjectCONT* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESObjectCONT* self);
    /* 023 */ void (*SetDelete)(TESObjectCONT* self, bool set);
    /* 024 */ void (*SetAltered)(TESObjectCONT* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESObjectCONT* self);
    /* 026 */ void (*LoadObjectBound)(TESObjectCONT* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESObjectCONT* self);
    /* 028 */ bool (*IsObject)(TESObjectCONT* self);
    /* 029 */ bool (*IsMagicItem)(TESObjectCONT* self);
    /* 02A */ bool (*IsWater)(TESObjectCONT* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESObjectCONT* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESObjectCONT* self);
    /* 02D */ uint32_t (*GetRefCount)(TESObjectCONT* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESObjectCONT* self, void* tag);
    /* 02F */ void (*Copy)(TESObjectCONT* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESObjectCONT* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESObjectCONT* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESObjectCONT* self);
    /* 033 */ bool (*SetFormEditorID)(TESObjectCONT* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESObjectCONT* self);
    /* 035 */ bool (*IsParentFormTree)(TESObjectCONT* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESObjectCONT* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESObjectCONT* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESObjectCONT* self);
    /* 03A */ bool (*QAvailableInGame)(TESObjectCONT* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESObjectCONT* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESObjectCONT* self);
    /* 03E */ bool (*IsAutoCalc)(TESObjectCONT* self);
    /* 03F */ void (*SetAutoCalc)(TESObjectCONT* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESObjectCONT* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESObjectCONT* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESObjectCONT* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESObjectCONT* self);
    /* 044 */ bool (*ReplaceModel)(TESObjectCONT* self);
    /* 045 */ uint32_t (*IncRef)(TESObjectCONT* self);
    /* 046 */ uint32_t (*DecRef)(TESObjectCONT* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESObjectCONT* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESObjectCONT* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESObjectCONT* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESObjectCONT* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESObjectCONT* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESObjectCONT* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESObjectCONT* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESObjectCONT* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESObjectCONT* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESObjectCONT* self);
    /* 051 */ void (*OnCopyReference)(TESObjectCONT* self);
    /* 052 */ void (*OnFinishScale)(TESObjectCONT* self);
};
static_assert(sizeof(TESObjectCONT_vtbl) == 0x298, "TESObjectCONT vtable");

struct TESObjectCONT : public TESBoundAnimObject, public TESContainer, public TESFullName, public TESModelTextureSwap, public TESWeightForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObjectCONT();                    // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_140281530
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140281550
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140281a30
    virtual SKD_METHOD bool Activate(TESObjectREFR* targetRef /* src: COMMONLIB (high) */, TESObjectREFR* activatorRef /* src: COMMONLIB (high) */, uint8_t arg3 /* src: COMMONLIB (low) */, TESBoundObject* object /* src: COMMONLIB (high) */, int32_t targetCount /* src: COMMONLIB (high) */) override; // slot 037  sub_140281c10
    virtual char GetActivateText(TESObjectREFR* activator /* src: GUESS (high) */, void* dst /* src: GUESS (medium) */) override; // slot 04C  retail: sub_140281ed0
    virtual SKD_METHOD char CalculateDoFavor(Actor* activator /* src: GUESS (high) */, char hasPrompt /* src: GUESS (low) */, TESObjectREFR* toActivate /* src: GUESS (high) */, float threshold /* src: GUESS (medium) */) override; // slot 04D  sub_140282180

    // flat union member was: const TESObjectCONT_vtbl* vtbl;               // classhdr: vtable access

    void* __vftable_BGSDestructibleObjectForm_; // A0
    DestructibleObjectData* data;             // A8
    void* __vftable_BGSOpenCloseForm_;        // B0
    unsigned char __vftable_TESMagicCasterForm_[0x1]; // B8  void*
    unsigned char __vftable_TESMagicTargetForm_[0x1]; // B9  void*
    uint16_t padBA;                           // BA  std::uint16_t
    uint32_t padBC;                           // BC  std::uint32_t
    BGSSoundDescriptorForm* openSound;        // C0
    BGSSoundDescriptorForm* closeSound;       // C8

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int InitItemImpl_140281a30();   // sub_140281a30
    SKD_METHOD int GetActivateText(TESObjectREFR* activator /* src: GUESS (high) */, void** labelSink /* src: GUESS (medium) output sink for "%s\n%s" */);           // sub_140281ed0
    SKD_METHOD TESObjectCONT* DeletingDtor_140282370(unsigned int freeFlag /* src: GUESS (medium) */); // sub_140282370
    SKD_METHOD TESObjectCONT* Destruct();               // sub_140281450
    SKD_METHOD bool CanActivate(TESObjectREFR* refr /* src: GUESS (high) */, Actor* actor /* src: GUESS (high) */, char testKey /* src: GUESS (medium) */); // sub_140281b00
    SKD_METHOD TESObjectCONT* DeletingDtor_140282354(char deleteFlags /* src: GUESS (high) */); // sub_140282354
    SKD_METHOD TESObjectCONT* DeletingDtor_140282360(char deleteFlags /* src: GUESS (high) */); // sub_140282360
};

static_assert(sizeof(TESObjectCONT) == 0xD0, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, sourceFiles) == 0x08, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, formFlags) == 0x10, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, formID) == 0x14, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, inGameFormFlags) == 0x18, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, formType) == 0x1A, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, pad1B) == 0x1B, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, pad1C) == 0x1C, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, boundData) == 0x20, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, pad2C) == 0x2C, "TESObjectCONT layout");
// inherit.py: base TESContainer at 0x30 (was offsetof(TESObjectCONT, __vftable_TESContainer_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectCONT, containerObjects) == 0x38, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, numContainerObjects) == 0x40, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, blockStolenItems) == 0x44, "TESObjectCONT layout");
// inherit.py: base TESFullName at 0x48 (was offsetof(TESObjectCONT, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectCONT, fullName) == 0x50, "TESObjectCONT layout");
// inherit.py: base TESModelTextureSwap at 0x58 (was offsetof(TESObjectCONT, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectCONT, model) == 0x60, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, textures) == 0x68, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, addons) == 0x70, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, numTextures) == 0x78, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, numAddons) == 0x7A, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, pad24) == 0x7C, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, alternateTextures) == 0x80, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, numAlternateTextures) == 0x88, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, pad34) == 0x8C, "TESObjectCONT layout");
// inherit.py: base TESWeightForm at 0x90 (was offsetof(TESObjectCONT, __vftable_TESWeightForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectCONT, weight) == 0x98, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, pad0C) == 0x9C, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, __vftable_BGSDestructibleObjectForm_) == 0xA0, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, data) == 0xA8, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, __vftable_BGSOpenCloseForm_) == 0xB0, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, __vftable_TESMagicCasterForm_) == 0xB8, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, __vftable_TESMagicTargetForm_) == 0xB9, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, padBA) == 0xBA, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, padBC) == 0xBC, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, openSound) == 0xC0, "TESObjectCONT layout");
static_assert(offsetof(TESObjectCONT, closeSound) == 0xC8, "TESObjectCONT layout");
