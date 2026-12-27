// TESLevCharacter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESLevCharacter/TESLevCharacter.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundAnimObject at 00, TESLeveledList at 30, TESModelTextureSwap at 58 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundAnimObject=0, TESLeveledList=30, TESModelTextureSwap=58
// inherit.py: was __vftable_TESLeveledList_ -> the vtable pointer of base TESLeveledList at 30
// inherit.py: was __vftable_TESModelTextureSwap_ -> the vtable pointer of base TESModelTextureSwap at 58
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundAnimObject.h"
#include "types/TESLeveledList.h"
#include "types/TESModelTextureSwap.h"

struct Actor;
struct BGSVoiceType;
struct BaseFormComponent;
struct NiAVObject;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESGlobal;
struct TESObjectREFR;
struct TESWaterForm;
struct TESLevCharacter;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct TESLevCharacter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESLevCharacter* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESLevCharacter* self);
    /* 002 */ void (*ClearDataComponent)(TESLevCharacter* self);
    /* 003 */ void (*CopyComponent)(TESLevCharacter* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESLevCharacter* self);
    /* 005 */ void (*ClearData)(TESLevCharacter* self);
    /* 006 */ bool (*Load)(TESLevCharacter* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESLevCharacter* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESLevCharacter* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESLevCharacter* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESLevCharacter* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESLevCharacter* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESLevCharacter* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESLevCharacter* self, void* buf);
    /* 00E */ void (*SaveGame)(TESLevCharacter* self, void* buf);
    /* 00F */ void (*LoadGame)(TESLevCharacter* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESLevCharacter* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESLevCharacter* self, void* buf);
    /* 012 */ void (*Revert)(TESLevCharacter* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESLevCharacter* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESLevCharacter* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESLevCharacter* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESLevCharacter* self);
    /* 018 */ bool (*GetRandomAnim)(TESLevCharacter* self);
    /* 019 */ bool (*GetPlayable)(TESLevCharacter* self);
    /* 01A */ bool (*IsHeadingMarker)(TESLevCharacter* self);
    /* 01B */ bool (*GetDangerous)(TESLevCharacter* self);
    /* 01C */ bool (*QHasCurrents)(TESLevCharacter* self);
    /* 01D */ bool (*GetObstacle)(TESLevCharacter* self);
    /* 01E */ bool (*QIsLODLandObject)(TESLevCharacter* self);
    /* 01F */ bool (*GetOnLocalMap)(TESLevCharacter* self);
    /* 020 */ bool (*GetMustUpdate)(TESLevCharacter* self);
    /* 021 */ void (*SetOnLocalMap)(TESLevCharacter* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESLevCharacter* self);
    /* 023 */ void (*SetDelete)(TESLevCharacter* self, bool set);
    /* 024 */ void (*SetAltered)(TESLevCharacter* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESLevCharacter* self);
    /* 026 */ void (*LoadObjectBound)(TESLevCharacter* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESLevCharacter* self);
    /* 028 */ bool (*IsObject)(TESLevCharacter* self);
    /* 029 */ bool (*IsMagicItem)(TESLevCharacter* self);
    /* 02A */ bool (*IsWater)(TESLevCharacter* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESLevCharacter* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESLevCharacter* self);
    /* 02D */ uint32_t (*GetRefCount)(TESLevCharacter* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESLevCharacter* self, void* tag);
    /* 02F */ void (*Copy)(TESLevCharacter* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESLevCharacter* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESLevCharacter* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESLevCharacter* self);
    /* 033 */ bool (*SetFormEditorID)(TESLevCharacter* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESLevCharacter* self);
    /* 035 */ bool (*IsParentFormTree)(TESLevCharacter* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESLevCharacter* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESLevCharacter* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESLevCharacter* self);
    /* 03A */ bool (*QAvailableInGame)(TESLevCharacter* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESLevCharacter* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESLevCharacter* self);
    /* 03E */ bool (*IsAutoCalc)(TESLevCharacter* self);
    /* 03F */ void (*SetAutoCalc)(TESLevCharacter* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESLevCharacter* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESLevCharacter* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESLevCharacter* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESLevCharacter* self);
    /* 044 */ bool (*ReplaceModel)(TESLevCharacter* self);
    /* 045 */ uint32_t (*IncRef)(TESLevCharacter* self);
    /* 046 */ uint32_t (*DecRef)(TESLevCharacter* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESLevCharacter* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESLevCharacter* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESLevCharacter* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESLevCharacter* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESLevCharacter* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESLevCharacter* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESLevCharacter* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESLevCharacter* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESLevCharacter* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESLevCharacter* self);
    /* 051 */ void (*OnCopyReference)(TESLevCharacter* self);
    /* 052 */ void (*OnFinishScale)(TESLevCharacter* self);
};
static_assert(sizeof(TESLevCharacter_vtbl) == 0x298, "TESLevCharacter vtable");

struct TESLevCharacter : public TESBoundAnimObject, public TESLeveledList, public TESModelTextureSwap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESLevCharacter();                  // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140271300
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 00E  sub_140271840
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00F  sub_140271880
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 012  sub_1402718c0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_1402717b0
    virtual void UnClone3D(TESObjectREFR* ref /* src: GUESS (high) */) override; // slot 041  retail: sub_140271810
    virtual NiAVObject* Clone3D_4A(TESObjectREFR* ref) override; // slot 04A  retail: sub_140271800

    // flat union member was: const TESLevCharacter_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESLevCharacter* Construct_140271210();            // sub_140271210
    SKD_METHOD void Destruct();                         // sub_1402712a0
    SKD_METHOD unsigned int InitItemImpl_1402717b0();   // sub_1402717b0
    SKD_METHOD TESLevCharacter* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140271940
};

static_assert(sizeof(TESLevCharacter) == 0x90, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, sourceFiles) == 0x08, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, formFlags) == 0x10, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, formID) == 0x14, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, inGameFormFlags) == 0x18, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, formType) == 0x1A, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, pad1B) == 0x1B, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, pad1C) == 0x1C, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, boundData) == 0x20, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, pad2C) == 0x2C, "TESLevCharacter layout");
// inherit.py: base TESLeveledList at 0x30 (was offsetof(TESLevCharacter, __vftable_TESLeveledList_); `inherit.py verify` checks it)
static_assert(offsetof(TESLevCharacter, entries) == 0x38, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, chanceNone) == 0x40, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, llFlags) == 0x41, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, numEntries) == 0x42, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, scriptAddedCount) == 0x43, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, pad14) == 0x44, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, scriptAddedEntries) == 0x48, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, chanceGlobal) == 0x50, "TESLevCharacter layout");
// inherit.py: base TESModelTextureSwap at 0x58 (was offsetof(TESLevCharacter, __vftable_TESModelTextureSwap_); `inherit.py verify` checks it)
static_assert(offsetof(TESLevCharacter, model) == 0x60, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, textures) == 0x68, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, addons) == 0x70, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, numTextures) == 0x78, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, numAddons) == 0x7A, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, pad24) == 0x7C, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, alternateTextures) == 0x80, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, numAlternateTextures) == 0x88, "TESLevCharacter layout");
static_assert(offsetof(TESLevCharacter, pad34) == 0x8C, "TESLevCharacter layout");
