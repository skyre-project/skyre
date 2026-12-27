// TESObjectBOOK -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectBOOK/TESObjectBOOK.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundObject at 00, TESFullName at 30, TESModelTextureSwap at 40, TESIcon at 78, TESValueForm at 88, TESWeightForm at 98, TESDescription at A8, BGSDestructibleObjectForm at B8, BGSMessageIcon at C8, BGSPickupPutdownSounds at E0, BGSKeywordForm at F8 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundObject=0, TESFullName=30, TESModelTextureSwap=40, TESIcon=78, TESValueForm=88, TESWeightForm=98, TESDescription=A8, BGSDestructibleObjectForm=B8, BGSMessageIcon=C8, BGSPickupPutdownSounds=E0, BGSKeywordForm=F8
// inherit.py: was pad0C_A4 -> TESWeightForm::pad0C
// inherit.py: was __vftable_BGSDestructibleObjectForm_ -> the vtable pointer of base BGSDestructibleObjectForm at B8
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at F8
// inherit.py: was __vftable_BGSMessageIcon_ -> the vtable pointer of base BGSMessageIcon at C8
// inherit.py: was __vftable_BGSPickupPutdownSounds_ -> the vtable pointer of base BGSPickupPutdownSounds at E0
// inherit.py: was __vftable_TESDescription_ -> the vtable pointer of base TESDescription at A8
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
#include "types/TESDescription.h"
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
struct TESObjectSTAT;
struct TESWaterForm;
struct TESObjectBOOK;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct SpellItem;  // classhdr: method type
struct TESObjectBOOK_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESObjectBOOK* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESObjectBOOK* self);
    /* 002 */ void (*ClearDataComponent)(TESObjectBOOK* self);
    /* 003 */ void (*CopyComponent)(TESObjectBOOK* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESObjectBOOK* self);
    /* 005 */ void (*ClearData)(TESObjectBOOK* self);
    /* 006 */ bool (*Load)(TESObjectBOOK* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESObjectBOOK* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESObjectBOOK* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESObjectBOOK* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESObjectBOOK* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESObjectBOOK* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESObjectBOOK* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESObjectBOOK* self, void* buf);
    /* 00E */ void (*SaveGame)(TESObjectBOOK* self, void* buf);
    /* 00F */ void (*LoadGame)(TESObjectBOOK* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESObjectBOOK* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESObjectBOOK* self, void* buf);
    /* 012 */ void (*Revert)(TESObjectBOOK* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESObjectBOOK* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESObjectBOOK* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESObjectBOOK* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESObjectBOOK* self);
    /* 018 */ bool (*GetRandomAnim)(TESObjectBOOK* self);
    /* 019 */ bool (*GetPlayable)(TESObjectBOOK* self);
    /* 01A */ bool (*IsHeadingMarker)(TESObjectBOOK* self);
    /* 01B */ bool (*GetDangerous)(TESObjectBOOK* self);
    /* 01C */ bool (*QHasCurrents)(TESObjectBOOK* self);
    /* 01D */ bool (*GetObstacle)(TESObjectBOOK* self);
    /* 01E */ bool (*QIsLODLandObject)(TESObjectBOOK* self);
    /* 01F */ bool (*GetOnLocalMap)(TESObjectBOOK* self);
    /* 020 */ bool (*GetMustUpdate)(TESObjectBOOK* self);
    /* 021 */ void (*SetOnLocalMap)(TESObjectBOOK* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESObjectBOOK* self);
    /* 023 */ void (*SetDelete)(TESObjectBOOK* self, bool set);
    /* 024 */ void (*SetAltered)(TESObjectBOOK* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESObjectBOOK* self);
    /* 026 */ void (*LoadObjectBound)(TESObjectBOOK* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESObjectBOOK* self);
    /* 028 */ bool (*IsObject)(TESObjectBOOK* self);
    /* 029 */ bool (*IsMagicItem)(TESObjectBOOK* self);
    /* 02A */ bool (*IsWater)(TESObjectBOOK* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESObjectBOOK* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESObjectBOOK* self);
    /* 02D */ uint32_t (*GetRefCount)(TESObjectBOOK* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESObjectBOOK* self, void* tag);
    /* 02F */ void (*Copy)(TESObjectBOOK* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESObjectBOOK* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESObjectBOOK* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESObjectBOOK* self);
    /* 033 */ bool (*SetFormEditorID)(TESObjectBOOK* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESObjectBOOK* self);
    /* 035 */ bool (*IsParentFormTree)(TESObjectBOOK* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESObjectBOOK* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESObjectBOOK* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESObjectBOOK* self);
    /* 03A */ bool (*QAvailableInGame)(TESObjectBOOK* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESObjectBOOK* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESObjectBOOK* self);
    /* 03E */ bool (*IsAutoCalc)(TESObjectBOOK* self);
    /* 03F */ void (*SetAutoCalc)(TESObjectBOOK* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESObjectBOOK* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESObjectBOOK* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESObjectBOOK* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESObjectBOOK* self);
    /* 044 */ bool (*ReplaceModel)(TESObjectBOOK* self);
    /* 045 */ uint32_t (*IncRef)(TESObjectBOOK* self);
    /* 046 */ uint32_t (*DecRef)(TESObjectBOOK* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESObjectBOOK* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESObjectBOOK* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESObjectBOOK* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESObjectBOOK* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESObjectBOOK* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESObjectBOOK* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESObjectBOOK* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESObjectBOOK* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESObjectBOOK* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESObjectBOOK* self);
    /* 051 */ void (*OnCopyReference)(TESObjectBOOK* self);
    /* 052 */ void (*OnFinishScale)(TESObjectBOOK* self);
};
static_assert(sizeof(TESObjectBOOK_vtbl) == 0x298, "TESObjectBOOK vtable");

struct TESObjectBOOK : public TESBoundObject, public TESFullName, public TESModelTextureSwap, public TESIcon, public TESValueForm, public TESWeightForm, public TESDescription, public BGSDestructibleObjectForm, public BGSMessageIcon, public BGSPickupPutdownSounds, public BGSKeywordForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObjectBOOK();                    // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_14027f830
    virtual void ClearData() override;                  // slot 005  retail: sub_14027f860
    virtual SKD_METHOD bool Load(TESFile* mod /* src: COMMONLIB (vtable slot 0x6 a_mod) */) override; // slot 006  sub_14027f870
    virtual void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00E  retail: sub_1402804e0
    virtual void LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (high) */) override; // slot 00F  retail: sub_140280540
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14027fcc0
    virtual SKD_METHOD bool Activate(TESObjectREFR* targetRef__p /* src: GUESS (high) */, TESObjectREFR* activatorRef__p /* src: GUESS (high) */, uint8_t arg3__p /* src: GUESS (medium) */, TESBoundObject* targetCount__p /* src: GUESS (low) */, int32_t a6) override; // slot 037  sub_14027ffd0
    virtual SKD_METHOD char GetActivateText(TESObjectREFR* activator, void* dst /* src: GUESS (medium) */) override; // slot 04C  sub_140280210

    // flat union member was: const TESObjectBOOK_vtbl* vtbl;               // classhdr: vtable access

    using TESValueForm::pad0C;               // inherit.py: the flat header's `pad0C` (other bases have the name too)

    clib::OBJ_BOOK data_110;                  // 110  OBJ_BOOK
    TESObjectSTAT* inventoryModel;            // 120
    clib::TESDescription itemCardDescription; // 128  TESDescription

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESObjectBOOK* Construct();              // sub_14027f520
    SKD_METHOD void Destruct();                         // sub_14027f6d0
    SKD_METHOD long long InitItemImpl_14027fcc0();      // sub_14027fcc0
    SKD_METHOD long long GetDefaultKeyword_14027fe20(); // sub_14027fe20
    SKD_METHOD unsigned char Read(char* playerRef /* src: GUESS (high) */, bool a3); // sub_140280290
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */);           // sub_1402804e0
    SKD_METHOD unsigned int LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */);           // sub_140280540
    SKD_METHOD TESObjectBOOK* DeletingDtor(unsigned int freeFlags /* src: GUESS (low) */);       // sub_140280760
    SKD_METHOD void SetActorValueToAdvance(int cachedValue /* src: GUESS (low) */); // sub_14027fed0
    SKD_METHOD void SetTeaches(SpellItem* spell);       // sub_14027ff60
    SKD_METHOD void* ItemCard_GetFlaggedPointer();      // sub_14027ff40
};

static_assert(sizeof(TESObjectBOOK) == 0x138, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, sourceFiles) == 0x08, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, formFlags) == 0x10, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, formID) == 0x14, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, inGameFormFlags) == 0x18, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, formType) == 0x1A, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, pad1B) == 0x1B, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, pad1C) == 0x1C, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, boundData) == 0x20, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, pad2C) == 0x2C, "TESObjectBOOK layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(TESObjectBOOK, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectBOOK, fullName) == 0x38, "TESObjectBOOK layout");
// inherit.py: base TESModelTextureSwap at 0x40 (was offsetof(TESObjectBOOK, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectBOOK, model) == 0x48, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, textures) == 0x50, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, addons) == 0x58, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, numTextures) == 0x60, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, numAddons) == 0x62, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, pad24) == 0x64, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, alternateTextures) == 0x68, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, numAlternateTextures) == 0x70, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, pad34) == 0x74, "TESObjectBOOK layout");
// inherit.py: base TESIcon at 0x78 (was offsetof(TESObjectBOOK, __vftable_TESIcon_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectBOOK, textureName) == 0x80, "TESObjectBOOK layout");
// inherit.py: base TESValueForm at 0x88 (was offsetof(TESObjectBOOK, __vftable_TESValueForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectBOOK, value) == 0x90, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, pad0C) == 0x94, "TESObjectBOOK layout");
// inherit.py: base TESWeightForm at 0x98 (was offsetof(TESObjectBOOK, __vftable_TESWeightForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectBOOK, weight) == 0xA0, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, TESWeightForm::pad0C) == 0xA4, "TESObjectBOOK layout");
// inherit.py: base TESDescription at 0xA8 (was offsetof(TESObjectBOOK, __vftable_TESDescription_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectBOOK, fileOffset) == 0xB0, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, descriptionText) == 0xB4, "TESObjectBOOK layout");
// inherit.py: base BGSDestructibleObjectForm at 0xB8 (was offsetof(TESObjectBOOK, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectBOOK, data) == 0xC0, "TESObjectBOOK layout");
// inherit.py: base BGSMessageIcon at 0xC8 (was offsetof(TESObjectBOOK, __vftable_BGSMessageIcon_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectBOOK, icon) == 0xD0, "TESObjectBOOK layout");
// inherit.py: base BGSPickupPutdownSounds at 0xE0 (was offsetof(TESObjectBOOK, __vftable_BGSPickupPutdownSounds_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectBOOK, pickupSound) == 0xE8, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, putdownSound) == 0xF0, "TESObjectBOOK layout");
// inherit.py: base BGSKeywordForm at 0xF8 (was offsetof(TESObjectBOOK, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectBOOK, keywords) == 0x100, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, numKeywords) == 0x108, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, pad14) == 0x10C, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, data_110) == 0x110, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, inventoryModel) == 0x120, "TESObjectBOOK layout");
static_assert(offsetof(TESObjectBOOK, itemCardDescription) == 0x128, "TESObjectBOOK layout");
