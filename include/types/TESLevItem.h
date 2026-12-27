// TESLevItem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESLevItem/TESLevItem.cpp, src/shared/tesforms/TESLevItem/TESLevItem_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESBoundObject at 00, TESLeveledList at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESBoundObject=0, TESLeveledList=30
// inherit.py: was __vftable_TESLeveledList_ -> the vtable pointer of base TESLeveledList at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESBoundObject.h"
#include "types/TESLeveledList.h"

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
struct TESLevItem;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct TESLevItem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESLevItem* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESLevItem* self);
    /* 002 */ void (*ClearDataComponent)(TESLevItem* self);
    /* 003 */ void (*CopyComponent)(TESLevItem* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESLevItem* self);
    /* 005 */ void (*ClearData)(TESLevItem* self);
    /* 006 */ bool (*Load)(TESLevItem* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESLevItem* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESLevItem* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESLevItem* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESLevItem* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESLevItem* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESLevItem* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESLevItem* self, void* buf);
    /* 00E */ void (*SaveGame)(TESLevItem* self, void* buf);
    /* 00F */ void (*LoadGame)(TESLevItem* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESLevItem* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESLevItem* self, void* buf);
    /* 012 */ void (*Revert)(TESLevItem* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESLevItem* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESLevItem* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESLevItem* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESLevItem* self);
    /* 018 */ bool (*GetRandomAnim)(TESLevItem* self);
    /* 019 */ bool (*GetPlayable)(TESLevItem* self);
    /* 01A */ bool (*IsHeadingMarker)(TESLevItem* self);
    /* 01B */ bool (*GetDangerous)(TESLevItem* self);
    /* 01C */ bool (*QHasCurrents)(TESLevItem* self);
    /* 01D */ bool (*GetObstacle)(TESLevItem* self);
    /* 01E */ bool (*QIsLODLandObject)(TESLevItem* self);
    /* 01F */ bool (*GetOnLocalMap)(TESLevItem* self);
    /* 020 */ bool (*GetMustUpdate)(TESLevItem* self);
    /* 021 */ void (*SetOnLocalMap)(TESLevItem* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESLevItem* self);
    /* 023 */ void (*SetDelete)(TESLevItem* self, bool set);
    /* 024 */ void (*SetAltered)(TESLevItem* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESLevItem* self);
    /* 026 */ void (*LoadObjectBound)(TESLevItem* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESLevItem* self);
    /* 028 */ bool (*IsObject)(TESLevItem* self);
    /* 029 */ bool (*IsMagicItem)(TESLevItem* self);
    /* 02A */ bool (*IsWater)(TESLevItem* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESLevItem* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESLevItem* self);
    /* 02D */ uint32_t (*GetRefCount)(TESLevItem* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESLevItem* self, void* tag);
    /* 02F */ void (*Copy)(TESLevItem* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESLevItem* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESLevItem* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESLevItem* self);
    /* 033 */ bool (*SetFormEditorID)(TESLevItem* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESLevItem* self);
    /* 035 */ bool (*IsParentFormTree)(TESLevItem* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESLevItem* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESLevItem* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESLevItem* self);
    /* 03A */ bool (*QAvailableInGame)(TESLevItem* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESLevItem* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESLevItem* self);
    /* 03E */ bool (*IsAutoCalc)(TESLevItem* self);
    /* 03F */ void (*SetAutoCalc)(TESLevItem* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESLevItem* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESLevItem* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESLevItem* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESLevItem* self);
    /* 044 */ bool (*ReplaceModel)(TESLevItem* self);
    /* 045 */ uint32_t (*IncRef)(TESLevItem* self);
    /* 046 */ uint32_t (*DecRef)(TESLevItem* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESLevItem* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESLevItem* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESLevItem* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESLevItem* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESLevItem* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESLevItem* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESLevItem* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESLevItem* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESLevItem* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESLevItem* self);
    /* 051 */ void (*OnCopyReference)(TESLevItem* self);
    /* 052 */ void (*OnFinishScale)(TESLevItem* self);
};
static_assert(sizeof(TESLevItem_vtbl) == 0x298, "TESLevItem vtable");

struct TESLevItem : public TESBoundObject, public TESLeveledList {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESLevItem();                       // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_140271c30
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 00E  sub_140272130
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00F  sub_140272170
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 012  sub_1402721b0
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_140272030

    // flat union member was: const TESLevItem_vtbl* vtbl;                  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESLevItem* Construct();                 // sub_140271b80
    SKD_METHOD void Destruct();                         // sub_140271bf0
    SKD_METHOD void** DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140272220
    SKD_METHOD char AreAllEntriesOfType(unsigned int kind /* src: GUESS (medium) */); // sub_140272070
};

static_assert(sizeof(TESLevItem) == 0x58, "TESLevItem layout");
static_assert(offsetof(TESLevItem, sourceFiles) == 0x08, "TESLevItem layout");
static_assert(offsetof(TESLevItem, formFlags) == 0x10, "TESLevItem layout");
static_assert(offsetof(TESLevItem, formID) == 0x14, "TESLevItem layout");
static_assert(offsetof(TESLevItem, inGameFormFlags) == 0x18, "TESLevItem layout");
static_assert(offsetof(TESLevItem, formType) == 0x1A, "TESLevItem layout");
static_assert(offsetof(TESLevItem, pad1B) == 0x1B, "TESLevItem layout");
static_assert(offsetof(TESLevItem, pad1C) == 0x1C, "TESLevItem layout");
static_assert(offsetof(TESLevItem, boundData) == 0x20, "TESLevItem layout");
static_assert(offsetof(TESLevItem, pad2C) == 0x2C, "TESLevItem layout");
// inherit.py: base TESLeveledList at 0x30 (was offsetof(TESLevItem, __vftable_TESLeveledList_); `inherit.py verify` checks it)
static_assert(offsetof(TESLevItem, entries) == 0x38, "TESLevItem layout");
static_assert(offsetof(TESLevItem, chanceNone) == 0x40, "TESLevItem layout");
static_assert(offsetof(TESLevItem, llFlags) == 0x41, "TESLevItem layout");
static_assert(offsetof(TESLevItem, numEntries) == 0x42, "TESLevItem layout");
static_assert(offsetof(TESLevItem, scriptAddedCount) == 0x43, "TESLevItem layout");
static_assert(offsetof(TESLevItem, pad14) == 0x44, "TESLevItem layout");
static_assert(offsetof(TESLevItem, scriptAddedEntries) == 0x48, "TESLevItem layout");
static_assert(offsetof(TESLevItem, chanceGlobal) == 0x50, "TESLevItem layout");
