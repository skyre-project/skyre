// TESFurniture -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESFurniture/TESFurniture.cpp, src/shared/tesforms/TESFurniture/TESFurniture_p2.cpp;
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
struct SpellItem;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESWaterForm;
struct TESFurniture;

struct Struct_140303cc0;  // classhdr: method type
struct Struct_14026f100;  // classhdr: method type
struct NiObjectNET;  // classhdr: method type
struct TESFurniture_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESFurniture* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESFurniture* self);
    /* 002 */ void (*ClearDataComponent)(TESFurniture* self);
    /* 003 */ void (*CopyComponent)(TESFurniture* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESFurniture* self);
    /* 005 */ void (*ClearData)(TESFurniture* self);
    /* 006 */ bool (*Load)(TESFurniture* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESFurniture* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESFurniture* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESFurniture* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESFurniture* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESFurniture* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESFurniture* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESFurniture* self, void* buf);
    /* 00E */ void (*SaveGame)(TESFurniture* self, void* buf);
    /* 00F */ void (*LoadGame)(TESFurniture* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESFurniture* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESFurniture* self, void* buf);
    /* 012 */ void (*Revert)(TESFurniture* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESFurniture* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESFurniture* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESFurniture* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESFurniture* self);
    /* 018 */ bool (*GetRandomAnim)(TESFurniture* self);
    /* 019 */ bool (*GetPlayable)(TESFurniture* self);
    /* 01A */ bool (*IsHeadingMarker)(TESFurniture* self);
    /* 01B */ bool (*GetDangerous)(TESFurniture* self);
    /* 01C */ bool (*QHasCurrents)(TESFurniture* self);
    /* 01D */ bool (*GetObstacle)(TESFurniture* self);
    /* 01E */ bool (*QIsLODLandObject)(TESFurniture* self);
    /* 01F */ bool (*GetOnLocalMap)(TESFurniture* self);
    /* 020 */ bool (*GetMustUpdate)(TESFurniture* self);
    /* 021 */ void (*SetOnLocalMap)(TESFurniture* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESFurniture* self);
    /* 023 */ void (*SetDelete)(TESFurniture* self, bool set);
    /* 024 */ void (*SetAltered)(TESFurniture* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESFurniture* self);
    /* 026 */ void (*LoadObjectBound)(TESFurniture* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESFurniture* self);
    /* 028 */ bool (*IsObject)(TESFurniture* self);
    /* 029 */ bool (*IsMagicItem)(TESFurniture* self);
    /* 02A */ bool (*IsWater)(TESFurniture* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESFurniture* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESFurniture* self);
    /* 02D */ uint32_t (*GetRefCount)(TESFurniture* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESFurniture* self, void* tag);
    /* 02F */ void (*Copy)(TESFurniture* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESFurniture* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESFurniture* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESFurniture* self);
    /* 033 */ bool (*SetFormEditorID)(TESFurniture* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESFurniture* self);
    /* 035 */ bool (*IsParentFormTree)(TESFurniture* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESFurniture* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESFurniture* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESFurniture* self);
    /* 03A */ bool (*QAvailableInGame)(TESFurniture* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESFurniture* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESFurniture* self);
    /* 03E */ bool (*IsAutoCalc)(TESFurniture* self);
    /* 03F */ void (*SetAutoCalc)(TESFurniture* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESFurniture* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESFurniture* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESFurniture* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESFurniture* self);
    /* 044 */ bool (*ReplaceModel)(TESFurniture* self);
    /* 045 */ uint32_t (*IncRef)(TESFurniture* self);
    /* 046 */ uint32_t (*DecRef)(TESFurniture* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESFurniture* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESFurniture* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESFurniture* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESFurniture* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESFurniture* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESFurniture* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESFurniture* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESFurniture* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESFurniture* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESFurniture* self);
    /* 051 */ void (*OnCopyReference)(TESFurniture* self);
    /* 052 */ void (*OnFinishScale)(TESFurniture* self);
};
static_assert(sizeof(TESFurniture_vtbl) == 0x298, "TESFurniture vtable");

struct TESFurniture : public TESObjectACTI {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESFurniture();                     // slot 000
    virtual void InitializeData() override;             // slot 004  retail: sub_14026e110
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_14026e130
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_14026e170
    virtual void InitItemImpl() override;               // slot 013  retail: sub_14026e3e0
    virtual bool Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t a4, TESBoundObject* object, int32_t a6) override; // slot 037  retail: sub_14026f340
    virtual NiAVObject* Clone3D_4A(TESObjectREFR* ref) override; // slot 04A  retail: sub_14026ed80
    virtual SKD_METHOD char GetActivateText(TESObjectREFR* activator, void* dst /* src: COMMONLIB (a_dst: BSString&) */) override; // slot 04C  sub_14026f610
    virtual SKD_METHOD char CalculateDoFavor(Actor* activator, char a3, TESObjectREFR* toActivate, float a5) override; // slot 04D  sub_14026f7c0

    // flat union member was: const TESFurniture_vtbl* vtbl;                // classhdr: vtable access

    clib::BSTArray<void> entryPointDataArray; // C8  BSTArray<EntryPointData>
    clib::TESFurniture__WorkBenchData workBenchData; // E0  WorkBenchData
    uint16_t padE2;                           // E2  std::uint16_t
    uint32_t furnFlags;                       // E4  REX::TEnumSet<ActiveMarker, std::uint32_t>
    SpellItem* associatedForm;                // E8

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESFurniture* Construct();               // sub_14026df70
    SKD_METHOD void* Destruct();                        // sub_14026e040
    SKD_METHOD long long InitItemImpl_14026e3e0();      // sub_14026e3e0
    SKD_METHOD bool CanSleepOn();                       // sub_14026e6a0
    SKD_METHOD bool GetMarkerEnabled(unsigned bit /* src: GUESS (medium) */);   // sub_14026e720
    SKD_METHOD char* Clone3D();                         // sub_14026ed80
    SKD_METHOD char Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef);           // sub_14026f340
    SKD_METHOD TESFurniture* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14026feb0
    SKD_METHOD TESFurniture* FindOccupiedEntryPoint(Struct_140303cc0* ctx); // sub_140303cc0
    SKD_METHOD char UpdateMarkerFlags(void* markerRoot__p); // sub_14026e790
    SKD_METHOD unsigned GetEntryPointValue(int key /* src: GUESS (medium) */); // sub_14026ef60
    SKD_METHOD bool CanSitOn();                         // sub_14026e680
    SKD_METHOD bool HasRequiredKeyword();               // sub_14026e950
    SKD_METHOD unsigned long long FindEntryPointValue(int key /* src: GUESS (high) */); // sub_14026edc0
    SKD_METHOD unsigned SetEntryPointValue(unsigned key /* src: GUESS (high) */, unsigned long long val /* src: GUESS (high) */); // sub_14026ee20
    SKD_METHOD unsigned SetEntryAuxByKey(unsigned key /* src: GUESS (medium) */, unsigned aux /* src: GUESS (medium) */); // sub_14026efc0
    SKD_METHOD int GetAvailableEntryPoints(Struct_14026f100* form /* src: GUESS (medium) */, int key /* src: GUESS (medium) */); // sub_14026f100
    SKD_METHOD void Visualize(NiObjectNET* modelRoot /* src: GUESS (medium) */);               // sub_14026f900
    SKD_METHOD long long UpdateKeywordCacheFlag();      // sub_14026fc90
    SKD_METHOD bool QMustExitToTalk();                  // sub_14026e6e0
    SKD_METHOD bool IsSpecial();                        // sub_14026e700
    SKD_METHOD bool fk03_HasFlag10000000();             // sub_14026e6c0
    SKD_METHOD void UpdateMarkerNodes(char takeKeyPath /* src: GUESS (low) */); // sub_14026eca0
};

static_assert(sizeof(TESFurniture) == 0xF0, "TESFurniture layout");
static_assert(offsetof(TESFurniture, sourceFiles) == 0x08, "TESFurniture layout");
static_assert(offsetof(TESFurniture, formFlags) == 0x10, "TESFurniture layout");
static_assert(offsetof(TESFurniture, formID) == 0x14, "TESFurniture layout");
static_assert(offsetof(TESFurniture, inGameFormFlags) == 0x18, "TESFurniture layout");
static_assert(offsetof(TESFurniture, formType) == 0x1A, "TESFurniture layout");
static_assert(offsetof(TESFurniture, pad1B) == 0x1B, "TESFurniture layout");
static_assert(offsetof(TESFurniture, pad1C) == 0x1C, "TESFurniture layout");
static_assert(offsetof(TESFurniture, boundData) == 0x20, "TESFurniture layout");
static_assert(offsetof(TESFurniture, pad2C) == 0x2C, "TESFurniture layout");
// inherit.py: base TESFullName at 0x30 (was offsetof(TESFurniture, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESFurniture, fullName) == 0x38, "TESFurniture layout");
// inherit.py: base TESModelTextureSwap at 0x40 (was offsetof(TESFurniture, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(TESFurniture, model) == 0x48, "TESFurniture layout");
static_assert(offsetof(TESFurniture, textures) == 0x50, "TESFurniture layout");
static_assert(offsetof(TESFurniture, addons) == 0x58, "TESFurniture layout");
static_assert(offsetof(TESFurniture, numTextures) == 0x60, "TESFurniture layout");
static_assert(offsetof(TESFurniture, numAddons) == 0x62, "TESFurniture layout");
static_assert(offsetof(TESFurniture, pad24) == 0x64, "TESFurniture layout");
static_assert(offsetof(TESFurniture, alternateTextures) == 0x68, "TESFurniture layout");
static_assert(offsetof(TESFurniture, numAlternateTextures) == 0x70, "TESFurniture layout");
static_assert(offsetof(TESFurniture, pad34) == 0x74, "TESFurniture layout");
// inherit.py: base BGSDestructibleObjectForm at 0x78 (was offsetof(TESFurniture, __vftable_BGSDestructibleObjectForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESFurniture, data) == 0x80, "TESFurniture layout");
// inherit.py: base BGSOpenCloseForm at 0x88 (was offsetof(TESFurniture, __vftable_BGSOpenCloseForm_); `inherit.py verify` checks it)
// inherit.py: base BGSKeywordForm at 0x90 (was offsetof(TESFurniture, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(TESFurniture, keywords) == 0x98, "TESFurniture layout");
static_assert(offsetof(TESFurniture, numKeywords) == 0xA0, "TESFurniture layout");
static_assert(offsetof(TESFurniture, pad14) == 0xA4, "TESFurniture layout");
static_assert(offsetof(TESFurniture, __vftable_TESMagicTargetForm_) == 0xA8, "TESFurniture layout");
static_assert(offsetof(TESFurniture, soundActivate) == 0xB0, "TESFurniture layout");
static_assert(offsetof(TESFurniture, waterForm) == 0xB8, "TESFurniture layout");
static_assert(offsetof(TESFurniture, flags) == 0xC0, "TESFurniture layout");
static_assert(offsetof(TESFurniture, padC2) == 0xC2, "TESFurniture layout");
static_assert(offsetof(TESFurniture, padC4) == 0xC4, "TESFurniture layout");
static_assert(offsetof(TESFurniture, entryPointDataArray) == 0xC8, "TESFurniture layout");
static_assert(offsetof(TESFurniture, workBenchData) == 0xE0, "TESFurniture layout");
static_assert(offsetof(TESFurniture, padE2) == 0xE2, "TESFurniture layout");
static_assert(offsetof(TESFurniture, furnFlags) == 0xE4, "TESFurniture layout");
static_assert(offsetof(TESFurniture, associatedForm) == 0xE8, "TESFurniture layout");
