// TESAmmo -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESAmmo/TESAmmo.cpp, src/shared/tesforms/TESAmmo/TESAmmo_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundObject at 00, TESFullName at 30, TESModelTextureSwap at 40, TESIcon at 78, BGSMessageIcon at 88, TESValueForm at A0, TESWeightForm at B0, BGSDestructibleObjectForm at C0, BGSPickupPutdownSounds at D0, TESDescription at E8, BGSKeywordForm at F8 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundObject=0, TESFullName=30, TESModelTextureSwap=40, TESIcon=78, BGSMessageIcon=88, TESValueForm=A0, TESWeightForm=B0, BGSDestructibleObjectForm=C0, BGSPickupPutdownSounds=D0, TESDescription=E8, BGSKeywordForm=F8
// inherit.py: was pad0C_BC -> TESWeightForm::pad0C
// inherit.py: was __vftable_BGSDestructibleObjectForm_ -> the vtable pointer of base BGSDestructibleObjectForm at C0
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at F8
// inherit.py: was __vftable_BGSMessageIcon_ -> the vtable pointer of base BGSMessageIcon at 88
// inherit.py: was __vftable_BGSPickupPutdownSounds_ -> the vtable pointer of base BGSPickupPutdownSounds at D0
// inherit.py: was __vftable_TESDescription_ -> the vtable pointer of base TESDescription at E8
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 30
// inherit.py: was __vftable_TESIcon_ -> the vtable pointer of base TESIcon at 78
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at 40
// inherit.py: was __vftable_TESValueForm_ -> the vtable pointer of base TESValueForm at A0
// inherit.py: was __vftable_TESWeightForm_ -> the vtable pointer of base TESWeightForm at B0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundObject.h"
#include "types/TESFullName.h"
#include "types/TESModelTextureSwap.h"
#include "types/TESIcon.h"
#include "types/BGSMessageIcon.h"
#include "types/TESValueForm.h"
#include "types/TESWeightForm.h"
#include "types/BGSDestructibleObjectForm.h"
#include "types/BGSPickupPutdownSounds.h"
#include "types/TESDescription.h"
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
struct TESAmmo;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct TESAmmo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESAmmo* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESAmmo* self);
    /* 002 */ void (*ClearDataComponent)(TESAmmo* self);
    /* 003 */ void (*CopyComponent)(TESAmmo* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESAmmo* self);
    /* 005 */ void (*ClearData)(TESAmmo* self);
    /* 006 */ bool (*Load)(TESAmmo* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESAmmo* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESAmmo* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESAmmo* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESAmmo* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESAmmo* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESAmmo* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESAmmo* self, void* buf);
    /* 00E */ void (*SaveGame)(TESAmmo* self, void* buf);
    /* 00F */ void (*LoadGame)(TESAmmo* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESAmmo* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESAmmo* self, void* buf);
    /* 012 */ void (*Revert)(TESAmmo* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESAmmo* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESAmmo* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESAmmo* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESAmmo* self);
    /* 018 */ bool (*GetRandomAnim)(TESAmmo* self);
    /* 019 */ bool (*GetPlayable)(TESAmmo* self);
    /* 01A */ bool (*IsHeadingMarker)(TESAmmo* self);
    /* 01B */ bool (*GetDangerous)(TESAmmo* self);
    /* 01C */ bool (*QHasCurrents)(TESAmmo* self);
    /* 01D */ bool (*GetObstacle)(TESAmmo* self);
    /* 01E */ bool (*QIsLODLandObject)(TESAmmo* self);
    /* 01F */ bool (*GetOnLocalMap)(TESAmmo* self);
    /* 020 */ bool (*GetMustUpdate)(TESAmmo* self);
    /* 021 */ void (*SetOnLocalMap)(TESAmmo* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESAmmo* self);
    /* 023 */ void (*SetDelete)(TESAmmo* self, bool set);
    /* 024 */ void (*SetAltered)(TESAmmo* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESAmmo* self);
    /* 026 */ void (*LoadObjectBound)(TESAmmo* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESAmmo* self);
    /* 028 */ bool (*IsObject)(TESAmmo* self);
    /* 029 */ bool (*IsMagicItem)(TESAmmo* self);
    /* 02A */ bool (*IsWater)(TESAmmo* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESAmmo* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESAmmo* self);
    /* 02D */ uint32_t (*GetRefCount)(TESAmmo* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESAmmo* self, void* tag);
    /* 02F */ void (*Copy)(TESAmmo* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESAmmo* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESAmmo* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESAmmo* self);
    /* 033 */ bool (*SetFormEditorID)(TESAmmo* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESAmmo* self);
    /* 035 */ bool (*IsParentFormTree)(TESAmmo* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESAmmo* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESAmmo* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESAmmo* self);
    /* 03A */ bool (*QAvailableInGame)(TESAmmo* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESAmmo* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESAmmo* self);
    /* 03E */ bool (*IsAutoCalc)(TESAmmo* self);
    /* 03F */ void (*SetAutoCalc)(TESAmmo* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESAmmo* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESAmmo* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESAmmo* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESAmmo* self);
    /* 044 */ bool (*ReplaceModel)(TESAmmo* self);
    /* 045 */ uint32_t (*IncRef)(TESAmmo* self);
    /* 046 */ uint32_t (*DecRef)(TESAmmo* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESAmmo* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESAmmo* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESAmmo* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESAmmo* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESAmmo* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESAmmo* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESAmmo* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESAmmo* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESAmmo* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESAmmo* self);
    /* 051 */ void (*OnCopyReference)(TESAmmo* self);
    /* 052 */ void (*OnFinishScale)(TESAmmo* self);
};
static_assert(sizeof(TESAmmo_vtbl) == 0x298, "TESAmmo vtable");

struct TESAmmo : public TESBoundObject, public TESFullName, public TESModelTextureSwap, public TESIcon, public BGSMessageIcon, public TESValueForm, public TESWeightForm, public BGSDestructibleObjectForm, public BGSPickupPutdownSounds, public TESDescription, public BGSKeywordForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESAmmo();                          // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_140268ac0
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140268b00
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 00E  sub_1402692c0
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00F  sub_140269300
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140268f30
    virtual bool GetPlayable() override;                // slot 019  retail: sub_1402695f0
    virtual SKD_METHOD NiAVObject* Clone3D(TESObjectREFR* ref, bool arg3) override; // slot 040  sub_140269010
    virtual __declspec(noinline) void HandleRemoveItemFromContainer(TESObjectREFR* container) override; // slot 04E  sub_140269340

    // flat union member was: const TESAmmo_vtbl* vtbl;                     // classhdr: vtable access

    using TESValueForm::pad0C;               // inherit.py: the flat header's `pad0C` (other bases have the name too)

    clib::AMMO_DATA data_110;                 // 110  AMMO_DATA
    clib::BSFixedString shortDesc;            // 120  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESAmmo* Construct();                    // sub_140268780
    SKD_METHOD void Destruct();                         // sub_140268940
    SKD_METHOD long long InitItemImpl_140268f30();      // sub_140268f30
    SKD_METHOD TESAmmo* DeletingDtor(int flags /* src: GUESS (medium) */);       // sub_140269470
    __declspec(noinline) long long GetDefaultKeyword_140269230(); // sub_140269230
};

static_assert(sizeof(TESAmmo) == 0x128, "TESAmmo layout");
static_assert(offsetof(TESAmmo, sourceFiles) == 0x08, "TESAmmo layout");
static_assert(offsetof(TESAmmo, formFlags) == 0x10, "TESAmmo layout");
static_assert(offsetof(TESAmmo, formID) == 0x14, "TESAmmo layout");
static_assert(offsetof(TESAmmo, inGameFormFlags) == 0x18, "TESAmmo layout");
static_assert(offsetof(TESAmmo, formType) == 0x1A, "TESAmmo layout");
static_assert(offsetof(TESAmmo, pad1B) == 0x1B, "TESAmmo layout");
static_assert(offsetof(TESAmmo, pad1C) == 0x1C, "TESAmmo layout");
static_assert(offsetof(TESAmmo, boundData) == 0x20, "TESAmmo layout");
static_assert(offsetof(TESAmmo, pad2C) == 0x2C, "TESAmmo layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(TESAmmo, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESAmmo, fullName) == 0x38, "TESAmmo layout");
// inherit.py: base TESModelTextureSwap at 0x40 (was offsetof(TESAmmo, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(TESAmmo, model) == 0x48, "TESAmmo layout");
static_assert(offsetof(TESAmmo, textures) == 0x50, "TESAmmo layout");
static_assert(offsetof(TESAmmo, addons) == 0x58, "TESAmmo layout");
static_assert(offsetof(TESAmmo, numTextures) == 0x60, "TESAmmo layout");
static_assert(offsetof(TESAmmo, numAddons) == 0x62, "TESAmmo layout");
static_assert(offsetof(TESAmmo, pad24) == 0x64, "TESAmmo layout");
static_assert(offsetof(TESAmmo, alternateTextures) == 0x68, "TESAmmo layout");
static_assert(offsetof(TESAmmo, numAlternateTextures) == 0x70, "TESAmmo layout");
static_assert(offsetof(TESAmmo, pad34) == 0x74, "TESAmmo layout");
// inherit.py: base TESIcon at 0x78 (was offsetof(TESAmmo, __vftable_TESIcon_); `inherit.py verify` checks it)
static_assert(offsetof(TESAmmo, textureName) == 0x80, "TESAmmo layout");
// inherit.py: base BGSMessageIcon at 0x88 (was offsetof(TESAmmo, __vftable_BGSMessageIcon_); `inherit.py verify` checks it)
static_assert(offsetof(TESAmmo, icon) == 0x90, "TESAmmo layout");
// inherit.py: base TESValueForm at 0xA0 (was offsetof(TESAmmo, __vftable_TESValueForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESAmmo, value) == 0xA8, "TESAmmo layout");
static_assert(offsetof(TESAmmo, pad0C) == 0xAC, "TESAmmo layout");
// inherit.py: base TESWeightForm at 0xB0 (was offsetof(TESAmmo, __vftable_TESWeightForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESAmmo, weight) == 0xB8, "TESAmmo layout");
static_assert(offsetof(TESAmmo, TESWeightForm::pad0C) == 0xBC, "TESAmmo layout");
// inherit.py: base BGSDestructibleObjectForm at 0xC0 (was offsetof(TESAmmo, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESAmmo, data) == 0xC8, "TESAmmo layout");
// inherit.py: base BGSPickupPutdownSounds at 0xD0 (was offsetof(TESAmmo, __vftable_BGSPickupPutdownSounds_); `inherit.py verify` checks it)
static_assert(offsetof(TESAmmo, pickupSound) == 0xD8, "TESAmmo layout");
static_assert(offsetof(TESAmmo, putdownSound) == 0xE0, "TESAmmo layout");
// inherit.py: base TESDescription at 0xE8 (was offsetof(TESAmmo, __vftable_TESDescription_); `inherit.py verify` checks it)
static_assert(offsetof(TESAmmo, fileOffset) == 0xF0, "TESAmmo layout");
static_assert(offsetof(TESAmmo, descriptionText) == 0xF4, "TESAmmo layout");
// inherit.py: base BGSKeywordForm at 0xF8 (was offsetof(TESAmmo, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESAmmo, keywords) == 0x100, "TESAmmo layout");
static_assert(offsetof(TESAmmo, numKeywords) == 0x108, "TESAmmo layout");
static_assert(offsetof(TESAmmo, pad14) == 0x10C, "TESAmmo layout");
static_assert(offsetof(TESAmmo, data_110) == 0x110, "TESAmmo layout");
static_assert(offsetof(TESAmmo, shortDesc) == 0x120, "TESAmmo layout");
