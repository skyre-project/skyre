// TESObjectTREE -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectTREE/TESObjectTREE.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundObject at 00, TESModel at 30, TESFullName at 58, TESProduceForm at 68 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundObject=0, TESModel=30, TESFullName=58, TESProduceForm=68
// inherit.py: was pad1C_84 -> TESProduceForm::pad1C
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 58
// inherit.py: was __vftable_TESModel_ -> the vtable pointer of base TESModel at 30
// inherit.py: was __vftable_TESProduceForm_ -> the vtable pointer of base TESProduceForm at 68
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundObject.h"
#include "types/TESModel.h"
#include "types/TESFullName.h"
#include "types/TESProduceForm.h"

struct Actor;
struct BGSSoundDescriptorForm;
struct BGSVoiceType;
struct BaseFormComponent;
struct BaseTreeData;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESWaterForm;
struct TESObjectTREE;

struct TESObjectTREE_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESObjectTREE* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESObjectTREE* self);
    /* 002 */ void (*ClearDataComponent)(TESObjectTREE* self);
    /* 003 */ void (*CopyComponent)(TESObjectTREE* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESObjectTREE* self);
    /* 005 */ void (*ClearData)(TESObjectTREE* self);
    /* 006 */ bool (*Load)(TESObjectTREE* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESObjectTREE* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESObjectTREE* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESObjectTREE* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESObjectTREE* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESObjectTREE* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESObjectTREE* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESObjectTREE* self, void* buf);
    /* 00E */ void (*SaveGame)(TESObjectTREE* self, void* buf);
    /* 00F */ void (*LoadGame)(TESObjectTREE* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESObjectTREE* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESObjectTREE* self, void* buf);
    /* 012 */ void (*Revert)(TESObjectTREE* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESObjectTREE* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESObjectTREE* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESObjectTREE* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESObjectTREE* self);
    /* 018 */ bool (*GetRandomAnim)(TESObjectTREE* self);
    /* 019 */ bool (*GetPlayable)(TESObjectTREE* self);
    /* 01A */ bool (*IsHeadingMarker)(TESObjectTREE* self);
    /* 01B */ bool (*GetDangerous)(TESObjectTREE* self);
    /* 01C */ bool (*QHasCurrents)(TESObjectTREE* self);
    /* 01D */ bool (*GetObstacle)(TESObjectTREE* self);
    /* 01E */ bool (*QIsLODLandObject)(TESObjectTREE* self);
    /* 01F */ bool (*GetOnLocalMap)(TESObjectTREE* self);
    /* 020 */ bool (*GetMustUpdate)(TESObjectTREE* self);
    /* 021 */ void (*SetOnLocalMap)(TESObjectTREE* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESObjectTREE* self);
    /* 023 */ void (*SetDelete)(TESObjectTREE* self, bool set);
    /* 024 */ void (*SetAltered)(TESObjectTREE* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESObjectTREE* self);
    /* 026 */ void (*LoadObjectBound)(TESObjectTREE* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESObjectTREE* self);
    /* 028 */ bool (*IsObject)(TESObjectTREE* self);
    /* 029 */ bool (*IsMagicItem)(TESObjectTREE* self);
    /* 02A */ bool (*IsWater)(TESObjectTREE* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESObjectTREE* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESObjectTREE* self);
    /* 02D */ uint32_t (*GetRefCount)(TESObjectTREE* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESObjectTREE* self, void* tag);
    /* 02F */ void (*Copy)(TESObjectTREE* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESObjectTREE* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESObjectTREE* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESObjectTREE* self);
    /* 033 */ bool (*SetFormEditorID)(TESObjectTREE* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESObjectTREE* self);
    /* 035 */ bool (*IsParentFormTree)(TESObjectTREE* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESObjectTREE* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESObjectTREE* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESObjectTREE* self);
    /* 03A */ bool (*QAvailableInGame)(TESObjectTREE* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESObjectTREE* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESObjectTREE* self);
    /* 03E */ bool (*IsAutoCalc)(TESObjectTREE* self);
    /* 03F */ void (*SetAutoCalc)(TESObjectTREE* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESObjectTREE* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESObjectTREE* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESObjectTREE* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESObjectTREE* self);
    /* 044 */ bool (*ReplaceModel)(TESObjectTREE* self);
    /* 045 */ uint32_t (*IncRef)(TESObjectTREE* self);
    /* 046 */ uint32_t (*DecRef)(TESObjectTREE* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESObjectTREE* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESObjectTREE* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESObjectTREE* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESObjectTREE* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESObjectTREE* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESObjectTREE* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESObjectTREE* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESObjectTREE* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESObjectTREE* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESObjectTREE* self);
    /* 051 */ void (*OnCopyReference)(TESObjectTREE* self);
    /* 052 */ void (*OnFinishScale)(TESObjectTREE* self);
};
static_assert(sizeof(TESObjectTREE_vtbl) == 0x298, "TESObjectTREE vtable");

struct TESObjectTREE : public TESBoundObject, public TESModel, public TESFullName, public TESProduceForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObjectTREE();                    // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_1402882a0
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140287f60
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140288260
    virtual bool Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount) override; // slot 037  retail: sub_140288330
    virtual SKD_METHOD char ReplaceModel() override;    // slot 044  sub_140288420
    virtual SKD_METHOD char GetActivateText(TESObjectREFR* activator /* src: GUESS (high) */, void* out /* src: GUESS (medium) */) override; // slot 04C  sub_140288390
    virtual void OnRemove3D(NiAVObject* obj3D) override; // slot 04F  retail: sub_140288480
    virtual void OnCheckModels() override;              // slot 050  retail: sub_1402884a0
    virtual void OnCopyReference() override;            // slot 051  retail: sub_1402884b0
    virtual void OnFinishScale() override;              // slot 052  retail: sub_1402884c0

    // flat union member was: const TESObjectTREE_vtbl* vtbl;               // classhdr: vtable access

    using TESBoundObject::pad1C;             // inherit.py: the flat header's `pad1C` (other bases have the name too)

    clib::OBJ_TREE data;                      // 88  OBJ_TREE
    BaseTreeData* baseData;                   // B8
    uint32_t type;                            // C0  REX::TEnumSet<etTreeType, std::uint32_t>
    uint32_t padC4;                           // C4  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140287e40
    SKD_METHOD unsigned int InitItemImpl_140288260();   // sub_140288260
    SKD_METHOD char Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, bool arg3 /* src: GUESS (low) */, TESBoundObject* object /* src: GUESS (high) */, unsigned targetCount /* src: GUESS (medium) */);           // sub_140288330
    __declspec(noinline) TESObjectTREE* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept;       // sub_140288530
};

static_assert(sizeof(TESObjectTREE) == 0xC8, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, sourceFiles) == 0x08, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, formFlags) == 0x10, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, formID) == 0x14, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, inGameFormFlags) == 0x18, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, formType) == 0x1A, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, pad1B) == 0x1B, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, pad1C) == 0x1C, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, boundData) == 0x20, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, pad2C) == 0x2C, "TESObjectTREE layout");
// inherit.py: base TESModel at 0x30 (was offsetof(TESObjectTREE, __vftable_TESModel_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectTREE, model) == 0x38, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, textures) == 0x40, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, addons) == 0x48, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, numTextures) == 0x50, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, numAddons) == 0x52, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, pad24) == 0x54, "TESObjectTREE layout");
// inherit.py: base TESFullName at 0x58 (was offsetof(TESObjectTREE, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectTREE, fullName) == 0x60, "TESObjectTREE layout");
// inherit.py: base TESProduceForm at 0x68 (was offsetof(TESObjectTREE, __vftable_TESProduceForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectTREE, harvestSound) == 0x70, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, produceItem) == 0x78, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, produceChance) == 0x80, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, TESProduceForm::pad1C) == 0x84, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, data) == 0x88, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, baseData) == 0xB8, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, type) == 0xC0, "TESObjectTREE layout");
static_assert(offsetof(TESObjectTREE, padC4) == 0xC4, "TESObjectTREE layout");
