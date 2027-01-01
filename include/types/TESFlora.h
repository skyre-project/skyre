// TESFlora -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESFlora/TESFlora.cpp, src/shared/tesforms/TESFlora/TESFlora_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESObjectACTI at 00, TESProduceForm at C8 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESObjectACTI=0, TESProduceForm=C8
// inherit.py: was pad1C_E4 -> TESProduceForm::pad1C
// inherit.py: was __vftable_BGSDestructibleObjectForm_ -> the vtable pointer of base BGSDestructibleObjectForm at 78
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at 90
// inherit.py: was __vftable_BGSOpenCloseForm_ -> the vtable pointer of base BGSOpenCloseForm at 88
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 30
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at 40
// inherit.py: was __vftable_TESProduceForm_ -> the vtable pointer of base TESProduceForm at C8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESObjectACTI.h"
#include "types/TESProduceForm.h"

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
struct TESFlora;

struct TESFlora_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESFlora* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESFlora* self);
    /* 002 */ void (*ClearDataComponent)(TESFlora* self);
    /* 003 */ void (*CopyComponent)(TESFlora* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESFlora* self);
    /* 005 */ void (*ClearData)(TESFlora* self);
    /* 006 */ bool (*Load)(TESFlora* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESFlora* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESFlora* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESFlora* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESFlora* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESFlora* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESFlora* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESFlora* self, void* buf);
    /* 00E */ void (*SaveGame)(TESFlora* self, void* buf);
    /* 00F */ void (*LoadGame)(TESFlora* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESFlora* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESFlora* self, void* buf);
    /* 012 */ void (*Revert)(TESFlora* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESFlora* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESFlora* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESFlora* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESFlora* self);
    /* 018 */ bool (*GetRandomAnim)(TESFlora* self);
    /* 019 */ bool (*GetPlayable)(TESFlora* self);
    /* 01A */ bool (*IsHeadingMarker)(TESFlora* self);
    /* 01B */ bool (*GetDangerous)(TESFlora* self);
    /* 01C */ bool (*QHasCurrents)(TESFlora* self);
    /* 01D */ bool (*GetObstacle)(TESFlora* self);
    /* 01E */ bool (*QIsLODLandObject)(TESFlora* self);
    /* 01F */ bool (*GetOnLocalMap)(TESFlora* self);
    /* 020 */ bool (*GetMustUpdate)(TESFlora* self);
    /* 021 */ void (*SetOnLocalMap)(TESFlora* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESFlora* self);
    /* 023 */ void (*SetDelete)(TESFlora* self, bool set);
    /* 024 */ void (*SetAltered)(TESFlora* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESFlora* self);
    /* 026 */ void (*LoadObjectBound)(TESFlora* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESFlora* self);
    /* 028 */ bool (*IsObject)(TESFlora* self);
    /* 029 */ bool (*IsMagicItem)(TESFlora* self);
    /* 02A */ bool (*IsWater)(TESFlora* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESFlora* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESFlora* self);
    /* 02D */ uint32_t (*GetRefCount)(TESFlora* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESFlora* self, void* tag);
    /* 02F */ void (*Copy)(TESFlora* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESFlora* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESFlora* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESFlora* self);
    /* 033 */ bool (*SetFormEditorID)(TESFlora* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESFlora* self);
    /* 035 */ bool (*IsParentFormTree)(TESFlora* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESFlora* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESFlora* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESFlora* self);
    /* 03A */ bool (*QAvailableInGame)(TESFlora* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESFlora* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESFlora* self);
    /* 03E */ bool (*IsAutoCalc)(TESFlora* self);
    /* 03F */ void (*SetAutoCalc)(TESFlora* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESFlora* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESFlora* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESFlora* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESFlora* self);
    /* 044 */ bool (*ReplaceModel)(TESFlora* self);
    /* 045 */ uint32_t (*IncRef)(TESFlora* self);
    /* 046 */ uint32_t (*DecRef)(TESFlora* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESFlora* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESFlora* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESFlora* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESFlora* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESFlora* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESFlora* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESFlora* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESFlora* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESFlora* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESFlora* self);
    /* 051 */ void (*OnCopyReference)(TESFlora* self);
    /* 052 */ void (*OnFinishScale)(TESFlora* self);
};
static_assert(sizeof(TESFlora_vtbl) == 0x298, "TESFlora vtable");

struct TESFlora : public TESObjectACTI, public TESProduceForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESFlora();                         // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_14026d900
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14026da40
    virtual bool Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t a4, TESBoundObject* object, int32_t a6) override; // slot 037  retail: sub_14026da90
    virtual SKD_METHOD char GetActivateText(TESObjectREFR* activator /* src: GUESS (high) */, void* dst /* src: GUESS (medium) (BSString& a_dst, string data at +0, length at +8) */) override; // slot 04C  sub_14026dab0
    virtual SKD_METHOD char CalculateDoFavor(Actor* activator, char isFavor, TESObjectREFR* toActivate, float distance) override; // slot 04D  sub_14026db80

    // flat union member was: const TESFlora_vtbl* vtbl;                    // classhdr: vtable access

    using TESObjectACTI::pad1C;              // inherit.py: the flat header's `pad1C` (other bases have the name too)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) TESFlora* Construct();                   // sub_14026d7c0
    SKD_METHOD unsigned int InitItemImpl_14026da40();   // sub_14026da40
    SKD_METHOD TESFlora* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14026dc90
    __declspec(noinline) void Construct_14026d870() noexcept;              // sub_14026d870
};

static_assert(sizeof(TESFlora) == 0xE8, "TESFlora layout");
static_assert(offsetof(TESFlora, sourceFiles) == 0x08, "TESFlora layout");
static_assert(offsetof(TESFlora, formFlags) == 0x10, "TESFlora layout");
static_assert(offsetof(TESFlora, formID) == 0x14, "TESFlora layout");
static_assert(offsetof(TESFlora, inGameFormFlags) == 0x18, "TESFlora layout");
static_assert(offsetof(TESFlora, formType) == 0x1A, "TESFlora layout");
static_assert(offsetof(TESFlora, pad1B) == 0x1B, "TESFlora layout");
static_assert(offsetof(TESFlora, pad1C) == 0x1C, "TESFlora layout");
static_assert(offsetof(TESFlora, boundData) == 0x20, "TESFlora layout");
static_assert(offsetof(TESFlora, pad2C) == 0x2C, "TESFlora layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(TESFlora, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESFlora, fullName) == 0x38, "TESFlora layout");
// inherit.py: base TESModelTextureSwap at 0x40 (was offsetof(TESFlora, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(TESFlora, model) == 0x48, "TESFlora layout");
static_assert(offsetof(TESFlora, textures) == 0x50, "TESFlora layout");
static_assert(offsetof(TESFlora, addons) == 0x58, "TESFlora layout");
static_assert(offsetof(TESFlora, numTextures) == 0x60, "TESFlora layout");
static_assert(offsetof(TESFlora, numAddons) == 0x62, "TESFlora layout");
static_assert(offsetof(TESFlora, pad24) == 0x64, "TESFlora layout");
static_assert(offsetof(TESFlora, alternateTextures) == 0x68, "TESFlora layout");
static_assert(offsetof(TESFlora, numAlternateTextures) == 0x70, "TESFlora layout");
static_assert(offsetof(TESFlora, pad34) == 0x74, "TESFlora layout");
// inherit.py: base BGSDestructibleObjectForm at 0x78 (was offsetof(TESFlora, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESFlora, data) == 0x80, "TESFlora layout");
// inherit.py: base BGSOpenCloseForm at 0x88 (was offsetof(TESFlora, __vftable_BGSOpenCloseForm_); `inherit.py verify` checks it)
// inherit.py: base BGSKeywordForm at 0x90 (was offsetof(TESFlora, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESFlora, keywords) == 0x98, "TESFlora layout");
static_assert(offsetof(TESFlora, numKeywords) == 0xA0, "TESFlora layout");
static_assert(offsetof(TESFlora, pad14) == 0xA4, "TESFlora layout");
static_assert(offsetof(TESFlora, __vftable_TESMagicTargetForm_) == 0xA8, "TESFlora layout");
static_assert(offsetof(TESFlora, soundActivate) == 0xB0, "TESFlora layout");
static_assert(offsetof(TESFlora, waterForm) == 0xB8, "TESFlora layout");
static_assert(offsetof(TESFlora, flags) == 0xC0, "TESFlora layout");
static_assert(offsetof(TESFlora, padC2) == 0xC2, "TESFlora layout");
static_assert(offsetof(TESFlora, padC4) == 0xC4, "TESFlora layout");
// inherit.py: base TESProduceForm at 0xC8 (was offsetof(TESFlora, __vftable_TESProduceForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESFlora, harvestSound) == 0xD0, "TESFlora layout");
static_assert(offsetof(TESFlora, produceItem) == 0xD8, "TESFlora layout");
static_assert(offsetof(TESFlora, produceChance) == 0xE0, "TESFlora layout");
static_assert(offsetof(TESFlora, TESProduceForm::pad1C) == 0xE4, "TESFlora layout");
