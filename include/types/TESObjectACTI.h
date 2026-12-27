// TESObjectACTI -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectACTI/TESObjectACTI.cpp, src/shared/tesforms/TESObjectACTI/TESObjectACTI_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundAnimObject at 00, TESFullName at 30, TESModelTextureSwap at 40, TESMagicTargetForm at A8, BGSDestructibleObjectForm at 78, BGSOpenCloseForm at 88, BGSKeywordForm at 90 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundAnimObject=0, TESFullName=30, TESModelTextureSwap=40, TESMagicTargetForm=A8, BGSDestructibleObjectForm=78, BGSOpenCloseForm=88, BGSKeywordForm=90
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
#include "skd_ints.h"
#include "types/TESBoundAnimObject.h"
#include "types/TESFullName.h"
#include "types/TESModelTextureSwap.h"
#include "types/TESMagicTargetForm.h"
#include "types/BGSDestructibleObjectForm.h"
#include "types/BGSOpenCloseForm.h"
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
struct TESObjectACTI;

struct Opaque_1403b9ec0_outStr;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct TESObjectACTI_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESObjectACTI* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESObjectACTI* self);
    /* 002 */ void (*ClearDataComponent)(TESObjectACTI* self);
    /* 003 */ void (*CopyComponent)(TESObjectACTI* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESObjectACTI* self);
    /* 005 */ void (*ClearData)(TESObjectACTI* self);
    /* 006 */ bool (*Load)(TESObjectACTI* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESObjectACTI* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESObjectACTI* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESObjectACTI* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESObjectACTI* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESObjectACTI* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESObjectACTI* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESObjectACTI* self, void* buf);
    /* 00E */ void (*SaveGame)(TESObjectACTI* self, void* buf);
    /* 00F */ void (*LoadGame)(TESObjectACTI* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESObjectACTI* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESObjectACTI* self, void* buf);
    /* 012 */ void (*Revert)(TESObjectACTI* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESObjectACTI* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESObjectACTI* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESObjectACTI* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESObjectACTI* self);
    /* 018 */ bool (*GetRandomAnim)(TESObjectACTI* self);
    /* 019 */ bool (*GetPlayable)(TESObjectACTI* self);
    /* 01A */ bool (*IsHeadingMarker)(TESObjectACTI* self);
    /* 01B */ bool (*GetDangerous)(TESObjectACTI* self);
    /* 01C */ bool (*QHasCurrents)(TESObjectACTI* self);
    /* 01D */ bool (*GetObstacle)(TESObjectACTI* self);
    /* 01E */ bool (*QIsLODLandObject)(TESObjectACTI* self);
    /* 01F */ bool (*GetOnLocalMap)(TESObjectACTI* self);
    /* 020 */ bool (*GetMustUpdate)(TESObjectACTI* self);
    /* 021 */ void (*SetOnLocalMap)(TESObjectACTI* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESObjectACTI* self);
    /* 023 */ void (*SetDelete)(TESObjectACTI* self, bool set);
    /* 024 */ void (*SetAltered)(TESObjectACTI* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESObjectACTI* self);
    /* 026 */ void (*LoadObjectBound)(TESObjectACTI* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESObjectACTI* self);
    /* 028 */ bool (*IsObject)(TESObjectACTI* self);
    /* 029 */ bool (*IsMagicItem)(TESObjectACTI* self);
    /* 02A */ bool (*IsWater)(TESObjectACTI* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESObjectACTI* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESObjectACTI* self);
    /* 02D */ uint32_t (*GetRefCount)(TESObjectACTI* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESObjectACTI* self, void* tag);
    /* 02F */ void (*Copy)(TESObjectACTI* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESObjectACTI* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESObjectACTI* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESObjectACTI* self);
    /* 033 */ bool (*SetFormEditorID)(TESObjectACTI* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESObjectACTI* self);
    /* 035 */ bool (*IsParentFormTree)(TESObjectACTI* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESObjectACTI* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESObjectACTI* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESObjectACTI* self);
    /* 03A */ bool (*QAvailableInGame)(TESObjectACTI* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESObjectACTI* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESObjectACTI* self);
    /* 03E */ bool (*IsAutoCalc)(TESObjectACTI* self);
    /* 03F */ void (*SetAutoCalc)(TESObjectACTI* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESObjectACTI* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESObjectACTI* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESObjectACTI* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESObjectACTI* self);
    /* 044 */ bool (*ReplaceModel)(TESObjectACTI* self);
    /* 045 */ uint32_t (*IncRef)(TESObjectACTI* self);
    /* 046 */ uint32_t (*DecRef)(TESObjectACTI* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESObjectACTI* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESObjectACTI* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESObjectACTI* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESObjectACTI* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESObjectACTI* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESObjectACTI* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESObjectACTI* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESObjectACTI* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESObjectACTI* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESObjectACTI* self);
    /* 051 */ void (*OnCopyReference)(TESObjectACTI* self);
    /* 052 */ void (*OnFinishScale)(TESObjectACTI* self);
};
static_assert(sizeof(TESObjectACTI_vtbl) == 0x298, "TESObjectACTI vtable");

struct TESObjectACTI : public TESBoundAnimObject, public TESFullName, public TESModelTextureSwap, public TESMagicTargetForm, public BGSDestructibleObjectForm, public BGSOpenCloseForm, public BGSKeywordForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESObjectACTI();                    // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_140279750
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_140279780
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140279890
    virtual void SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (medium) */) override; // slot 00E  retail: sub_14027a5a0
    virtual void LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (high) */) override; // slot 00F  retail: sub_14027a5f0
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_140279ce0
    virtual SKD_METHOD bool GetIgnoredBySandbox() override; // slot 022  sub_140267690
    virtual SKD_METHOD bool IsWater() override;         // slot 02A  sub_14027a690
    virtual SKD_METHOD bool Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t a4, TESBoundObject* object, int32_t a6) override; // slot 037  sub_14027a130
    virtual SKD_METHOD TESWaterForm* GetWaterType() override; // slot 03D  sub_1402677d0
    virtual SKD_METHOD char GetActivateText(TESObjectREFR* activator, void* dst /* src: GUESS (high) (vtable slot 0x4c a_dst) */) override; // slot 04C  sub_14027a320
    virtual char CalculateDoFavor(Actor* activator, char a3, TESObjectREFR* toActivate, float a5) override; // slot 04D  retail: sub_14027a590

    // flat union member was: const TESObjectACTI_vtbl* vtbl;               // classhdr: vtable access

    BGSSoundDescriptorForm* __vftable_TESMagicTargetForm_; // A8  (run time: BGSSoundDescriptorForm)
    BGSSoundDescriptorForm* soundActivate;    // B0
    TESWaterForm* waterForm;                  // B8
    uint16_t flags;                           // C0  REX::TEnumSet<ActiFlags, std::uint16_t>
    uint16_t padC2;                           // C2  std::uint16_t
    uint32_t padC4;                           // C4  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESObjectACTI* Construct();              // sub_140279580
    SKD_METHOD void* Destruct();                        // sub_140279690
    SKD_METHOD BGSKeyword* InitActivatorData();         // sub_140279d20
    SKD_METHOD long long SaveGame(char* apSaveGameBuffer /* name src: FO4_PDB */);           // sub_14027a5a0
    SKD_METHOD __int64 LoadGame(char* apLoadGameBuffer /* name src: FO4_PDB */);           // sub_14027a5f0
    SKD_METHOD TESObjectACTI* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_14027ad00
    SKD_METHOD __int64 UpdateFormIDMapping(long long extra /* src: GUESS (low) */); // sub_14027a030
    SKD_METHOD char GetCanInteract(TESObjectREFR* ref /* src: GUESS (low) */);            // sub_14027a090
    SKD_METHOD void LoadActivatorData(TESFile* file /* src: GUESS (high) */); // sub_140279900
};

static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, sourceFiles) == 0x08, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, formFlags) == 0x10, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, formID) == 0x14, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, inGameFormFlags) == 0x18, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, formType) == 0x1A, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, pad1B) == 0x1B, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, pad1C) == 0x1C, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, boundData) == 0x20, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, pad2C) == 0x2C, "TESObjectACTI layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(TESObjectACTI, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectACTI, fullName) == 0x38, "TESObjectACTI layout");
// inherit.py: base TESModelTextureSwap at 0x40 (was offsetof(TESObjectACTI, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectACTI, model) == 0x48, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, textures) == 0x50, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, addons) == 0x58, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, numTextures) == 0x60, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, numAddons) == 0x62, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, pad24) == 0x64, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, alternateTextures) == 0x68, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, numAlternateTextures) == 0x70, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, pad34) == 0x74, "TESObjectACTI layout");
// inherit.py: base BGSDestructibleObjectForm at 0x78 (was offsetof(TESObjectACTI, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectACTI, data) == 0x80, "TESObjectACTI layout");
// inherit.py: base BGSOpenCloseForm at 0x88 (was offsetof(TESObjectACTI, __vftable_BGSOpenCloseForm_); `inherit.py verify` checks it)
// inherit.py: base BGSKeywordForm at 0x90 (was offsetof(TESObjectACTI, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESObjectACTI, keywords) == 0x98, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, numKeywords) == 0xA0, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, pad14) == 0xA4, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, __vftable_TESMagicTargetForm_) == 0xA8, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, soundActivate) == 0xB0, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, waterForm) == 0xB8, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, flags) == 0xC0, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, padC2) == 0xC2, "TESObjectACTI layout");
static_assert(offsetof(TESObjectACTI, padC4) == 0xC4, "TESObjectACTI layout");
