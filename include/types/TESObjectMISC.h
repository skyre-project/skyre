// TESObjectMISC -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectMISC/TESObjectMISC.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundObject at 00, TESFullName at 30, TESModelTextureSwap at 40, TESIcon at 78, TESValueForm at 88, TESWeightForm at 98, BGSDestructibleObjectForm at A8, BGSMessageIcon at B8, BGSPickupPutdownSounds at D0, BGSKeywordForm at E8 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundObject=0, TESFullName=30, TESModelTextureSwap=40, TESIcon=78, TESValueForm=88, TESWeightForm=98, BGSDestructibleObjectForm=A8, BGSMessageIcon=B8, BGSPickupPutdownSounds=D0, BGSKeywordForm=E8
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
#include "types/TESBoundObject.h"
#include "types/TESFullName.h"
#include "types/TESModelTextureSwap.h"
#include "types/TESIcon.h"
#include "types/TESValueForm.h"
#include "types/TESWeightForm.h"
#include "types/BGSDestructibleObjectForm.h"
#include "types/BGSMessageIcon.h"
#include "types/BGSPickupPutdownSounds.h"
#include "types/BGSKeywordForm.h"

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
struct TESObjectMISC;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct TESObjectMISC_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESObjectMISC* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESObjectMISC* self);
    /* 002 */ void (*ClearDataComponent)(TESObjectMISC* self);
    /* 003 */ void (*CopyComponent)(TESObjectMISC* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESObjectMISC* self);
    /* 005 */ void (*ClearData)(TESObjectMISC* self);
    /* 006 */ bool (*Load)(TESObjectMISC* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESObjectMISC* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESObjectMISC* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESObjectMISC* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESObjectMISC* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESObjectMISC* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESObjectMISC* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESObjectMISC* self, void* buf);
    /* 00E */ void (*SaveGame)(TESObjectMISC* self, void* buf);
    /* 00F */ void (*LoadGame)(TESObjectMISC* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESObjectMISC* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESObjectMISC* self, void* buf);
    /* 012 */ void (*Revert)(TESObjectMISC* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESObjectMISC* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESObjectMISC* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESObjectMISC* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESObjectMISC* self);
    /* 018 */ bool (*GetRandomAnim)(TESObjectMISC* self);
    /* 019 */ bool (*GetPlayable)(TESObjectMISC* self);
    /* 01A */ bool (*IsHeadingMarker)(TESObjectMISC* self);
    /* 01B */ bool (*GetDangerous)(TESObjectMISC* self);
    /* 01C */ bool (*QHasCurrents)(TESObjectMISC* self);
    /* 01D */ bool (*GetObstacle)(TESObjectMISC* self);
    /* 01E */ bool (*QIsLODLandObject)(TESObjectMISC* self);
    /* 01F */ bool (*GetOnLocalMap)(TESObjectMISC* self);
    /* 020 */ bool (*GetMustUpdate)(TESObjectMISC* self);
    /* 021 */ void (*SetOnLocalMap)(TESObjectMISC* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESObjectMISC* self);
    /* 023 */ void (*SetDelete)(TESObjectMISC* self, bool set);
    /* 024 */ void (*SetAltered)(TESObjectMISC* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESObjectMISC* self);
    /* 026 */ void (*LoadObjectBound)(TESObjectMISC* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESObjectMISC* self);
    /* 028 */ bool (*IsObject)(TESObjectMISC* self);
    /* 029 */ bool (*IsMagicItem)(TESObjectMISC* self);
    /* 02A */ bool (*IsWater)(TESObjectMISC* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESObjectMISC* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESObjectMISC* self);
    /* 02D */ uint32_t (*GetRefCount)(TESObjectMISC* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESObjectMISC* self, void* tag);
    /* 02F */ void (*Copy)(TESObjectMISC* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESObjectMISC* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESObjectMISC* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESObjectMISC* self);
    /* 033 */ bool (*SetFormEditorID)(TESObjectMISC* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESObjectMISC* self);
    /* 035 */ bool (*IsParentFormTree)(TESObjectMISC* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESObjectMISC* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESObjectMISC* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESObjectMISC* self);
    /* 03A */ bool (*QAvailableInGame)(TESObjectMISC* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESObjectMISC* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESObjectMISC* self);
    /* 03E */ bool (*IsAutoCalc)(TESObjectMISC* self);
    /* 03F */ void (*SetAutoCalc)(TESObjectMISC* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESObjectMISC* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESObjectMISC* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESObjectMISC* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESObjectMISC* self);
    /* 044 */ bool (*ReplaceModel)(TESObjectMISC* self);
    /* 045 */ uint32_t (*IncRef)(TESObjectMISC* self);
    /* 046 */ uint32_t (*DecRef)(TESObjectMISC* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESObjectMISC* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESObjectMISC* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESObjectMISC* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESObjectMISC* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESObjectMISC* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESObjectMISC* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESObjectMISC* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESObjectMISC* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESObjectMISC* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESObjectMISC* self);
    /* 051 */ void (*OnCopyReference)(TESObjectMISC* self);
    /* 052 */ void (*OnFinishScale)(TESObjectMISC* self);
    /* 053 */ void (*SaveImpl)(TESObjectMISC* self);
    /* 054 */ void (*LoadImpl)(TESObjectMISC* self, TESFile* mod, uint32_t chunkID);
    /* 055 */ void (*InitImpl)(TESObjectMISC* self);
};
static_assert(sizeof(TESObjectMISC_vtbl) == 0x2B0, "TESObjectMISC vtable");

struct TESObjectMISC : public TESBoundObject, public TESFullName, public TESModelTextureSwap, public TESIcon, public TESValueForm, public TESWeightForm, public BGSDestructibleObjectForm, public BGSMessageIcon, public BGSPickupPutdownSounds, public BGSKeywordForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObjectMISC();                    // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1402869a0
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 00E  sub_140286eb0
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00F  sub_140286ef0
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_140286d20
    virtual void SaveImpl();                            // slot 053
    virtual void LoadImpl(TESFile* mod, uint32_t chunkID); // slot 054
    virtual void InitImpl();                            // slot 055

    // flat union member was: const TESObjectMISC_vtbl* vtbl;               // classhdr: vtable access

    using TESValueForm::pad0C;               // inherit.py: the flat header's `pad0C` (other bases have the name too)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESObjectMISC* Construct();              // sub_1402866c0
    SKD_METHOD void** Destruct();                       // sub_140286830
    __declspec(noinline) long long GetDefaultKeyword_140286e20(); // sub_140286e20
    SKD_METHOD TESObjectMISC* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;  // sub_140286fc0
    SKD_METHOD bool IsLockpick();                       // sub_140286da0
};

static_assert(sizeof(TESObjectMISC) == 0x100, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, sourceFiles) == 0x08, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, formFlags) == 0x10, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, formID) == 0x14, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, inGameFormFlags) == 0x18, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, formType) == 0x1A, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, pad1B) == 0x1B, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, pad1C) == 0x1C, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, boundData) == 0x20, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, pad2C) == 0x2C, "TESObjectMISC layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(TESObjectMISC, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectMISC, fullName) == 0x38, "TESObjectMISC layout");
// inherit.py: base TESModelTextureSwap at 0x40 (was offsetof(TESObjectMISC, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectMISC, model) == 0x48, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, textures) == 0x50, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, addons) == 0x58, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, numTextures) == 0x60, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, numAddons) == 0x62, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, pad24) == 0x64, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, alternateTextures) == 0x68, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, numAlternateTextures) == 0x70, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, pad34) == 0x74, "TESObjectMISC layout");
// inherit.py: base TESIcon at 0x78 (was offsetof(TESObjectMISC, __vftable_TESIcon_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectMISC, textureName) == 0x80, "TESObjectMISC layout");
// inherit.py: base TESValueForm at 0x88 (was offsetof(TESObjectMISC, __vftable_TESValueForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectMISC, value) == 0x90, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, pad0C) == 0x94, "TESObjectMISC layout");
// inherit.py: base TESWeightForm at 0x98 (was offsetof(TESObjectMISC, __vftable_TESWeightForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectMISC, weight) == 0xA0, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, TESWeightForm::pad0C) == 0xA4, "TESObjectMISC layout");
// inherit.py: base BGSDestructibleObjectForm at 0xA8 (was offsetof(TESObjectMISC, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectMISC, data) == 0xB0, "TESObjectMISC layout");
// inherit.py: base BGSMessageIcon at 0xB8 (was offsetof(TESObjectMISC, __vftable_BGSMessageIcon_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectMISC, icon) == 0xC0, "TESObjectMISC layout");
// inherit.py: base BGSPickupPutdownSounds at 0xD0 (was offsetof(TESObjectMISC, __vftable_BGSPickupPutdownSounds_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectMISC, pickupSound) == 0xD8, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, putdownSound) == 0xE0, "TESObjectMISC layout");
// inherit.py: base BGSKeywordForm at 0xE8 (was offsetof(TESObjectMISC, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectMISC, keywords) == 0xF0, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, numKeywords) == 0xF8, "TESObjectMISC layout");
static_assert(offsetof(TESObjectMISC, pad14) == 0xFC, "TESObjectMISC layout");
