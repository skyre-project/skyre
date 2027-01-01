// TESLevSpell -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESLevSpell/TESLevSpell.cpp, src/shared/tesforms/TESLevSpell/TESLevSpell_p2.cpp;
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
struct TESLevSpell;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct TESLevSpell_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESLevSpell* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESLevSpell* self);
    /* 002 */ void (*ClearDataComponent)(TESLevSpell* self);
    /* 003 */ void (*CopyComponent)(TESLevSpell* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESLevSpell* self);
    /* 005 */ void (*ClearData)(TESLevSpell* self);
    /* 006 */ bool (*Load)(TESLevSpell* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESLevSpell* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESLevSpell* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESLevSpell* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESLevSpell* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESLevSpell* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESLevSpell* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESLevSpell* self, void* buf);
    /* 00E */ void (*SaveGame)(TESLevSpell* self, void* buf);
    /* 00F */ void (*LoadGame)(TESLevSpell* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESLevSpell* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESLevSpell* self, void* buf);
    /* 012 */ void (*Revert)(TESLevSpell* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESLevSpell* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESLevSpell* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESLevSpell* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESLevSpell* self);
    /* 018 */ bool (*GetRandomAnim)(TESLevSpell* self);
    /* 019 */ bool (*GetPlayable)(TESLevSpell* self);
    /* 01A */ bool (*IsHeadingMarker)(TESLevSpell* self);
    /* 01B */ bool (*GetDangerous)(TESLevSpell* self);
    /* 01C */ bool (*QHasCurrents)(TESLevSpell* self);
    /* 01D */ bool (*GetObstacle)(TESLevSpell* self);
    /* 01E */ bool (*QIsLODLandObject)(TESLevSpell* self);
    /* 01F */ bool (*GetOnLocalMap)(TESLevSpell* self);
    /* 020 */ bool (*GetMustUpdate)(TESLevSpell* self);
    /* 021 */ void (*SetOnLocalMap)(TESLevSpell* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESLevSpell* self);
    /* 023 */ void (*SetDelete)(TESLevSpell* self, bool set);
    /* 024 */ void (*SetAltered)(TESLevSpell* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESLevSpell* self);
    /* 026 */ void (*LoadObjectBound)(TESLevSpell* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESLevSpell* self);
    /* 028 */ bool (*IsObject)(TESLevSpell* self);
    /* 029 */ bool (*IsMagicItem)(TESLevSpell* self);
    /* 02A */ bool (*IsWater)(TESLevSpell* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESLevSpell* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESLevSpell* self);
    /* 02D */ uint32_t (*GetRefCount)(TESLevSpell* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESLevSpell* self, void* tag);
    /* 02F */ void (*Copy)(TESLevSpell* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESLevSpell* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESLevSpell* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESLevSpell* self);
    /* 033 */ bool (*SetFormEditorID)(TESLevSpell* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESLevSpell* self);
    /* 035 */ bool (*IsParentFormTree)(TESLevSpell* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESLevSpell* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESLevSpell* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESLevSpell* self);
    /* 03A */ bool (*QAvailableInGame)(TESLevSpell* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ bool (*IsBoundAnimObject)(TESLevSpell* self);
    /* 03D */ TESWaterForm* (*GetWaterType)(TESLevSpell* self);
    /* 03E */ bool (*IsAutoCalc)(TESLevSpell* self);
    /* 03F */ void (*SetAutoCalc)(TESLevSpell* self, bool autoCalc);
    /* 040 */ NiAVObject* (*Clone3D)(TESLevSpell* self, TESObjectREFR* ref, bool arg3);
    /* 041 */ void (*UnClone3D)(TESLevSpell* self, TESObjectREFR* ref);
    /* 042 */ bool (*IsMarker)(TESLevSpell* self);
    /* 043 */ bool (*IsOcclusionMarker)(TESLevSpell* self);
    /* 044 */ bool (*ReplaceModel)(TESLevSpell* self);
    /* 045 */ uint32_t (*IncRef)(TESLevSpell* self);
    /* 046 */ uint32_t (*DecRef)(TESLevSpell* self);
    /* 047 */ NiAVObject* (*LoadGraphics)(TESLevSpell* self, TESObjectREFR* ref);
    /* 048 */ void (*SetObjectVoiceType)(TESLevSpell* self, BGSVoiceType* voiceType);
    /* 049 */ BGSVoiceType* (*GetObjectVoiceType)(TESLevSpell* self);
    /* 04A */ NiAVObject* (*Clone3D_4A)(TESLevSpell* self, TESObjectREFR* ref);
    /* 04B */ bool (*ReplaceModel_4B)(TESLevSpell* self, const char* str);
    /* 04C */ bool (*GetActivateText)(TESLevSpell* self, TESObjectREFR* activator, void* dst);
    /* 04D */ bool (*CalculateDoFavor)(TESLevSpell* self, Actor* activator, bool arg2, TESObjectREFR* toActivate, float arg3);
    /* 04E */ void (*HandleRemoveItemFromContainer)(TESLevSpell* self, TESObjectREFR* container);
    /* 04F */ void (*OnRemove3D)(TESLevSpell* self, NiAVObject* obj3D);
    /* 050 */ void (*OnCheckModels)(TESLevSpell* self);
    /* 051 */ void (*OnCopyReference)(TESLevSpell* self);
    /* 052 */ void (*OnFinishScale)(TESLevSpell* self);
};
static_assert(sizeof(TESLevSpell_vtbl) == 0x298, "TESLevSpell vtable");

struct TESLevSpell : public TESBoundObject, public TESLeveledList {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESLevSpell();                      // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140272510
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 00E  sub_140272ee0
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00F  sub_140272f20
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 012  sub_140272f60
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140272910

    // flat union member was: const TESLevSpell_vtbl* vtbl;                 // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) TESLevSpell* Construct();                // sub_140272440
    __declspec(noinline) void Destruct();                         // sub_1402724b0
    SKD_METHOD unsigned int InitItemImpl_140272910();   // sub_140272910
    SKD_METHOD long long* GetLeveledSpells(char* owner /* src: GUESS (low) */);            // sub_140272cb0
    SKD_METHOD void CalculateCurrentForm(int school /* src: GUESS (medium) */, unsigned short maxLevel /* src: GUESS (medium) */, long long* outForm /* src: GUESS (medium) */, unsigned short* outCnt /* src: GUESS (medium) */, char recurse /* src: GUESS (low) */); // sub_140272fa0
    SKD_METHOD TESLevSpell* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140273310
    SKD_METHOD void* GetLeveledSpell(unsigned lookupId /* src: GUESS (low) */, unsigned lookupFlags /* src: GUESS (low) */); // sub_140272950
    SKD_METHOD void* GetLeveledSpells(unsigned formID /* src: GUESS (medium) */, unsigned short count /* src: GUESS (medium) */); // sub_1402729b0
};

static_assert(sizeof(TESLevSpell) == 0x58, "TESLevSpell layout");
static_assert(offsetof(TESLevSpell, sourceFiles) == 0x08, "TESLevSpell layout");
static_assert(offsetof(TESLevSpell, formFlags) == 0x10, "TESLevSpell layout");
static_assert(offsetof(TESLevSpell, formID) == 0x14, "TESLevSpell layout");
static_assert(offsetof(TESLevSpell, inGameFormFlags) == 0x18, "TESLevSpell layout");
static_assert(offsetof(TESLevSpell, formType) == 0x1A, "TESLevSpell layout");
static_assert(offsetof(TESLevSpell, pad1B) == 0x1B, "TESLevSpell layout");
static_assert(offsetof(TESLevSpell, pad1C) == 0x1C, "TESLevSpell layout");
static_assert(offsetof(TESLevSpell, boundData) == 0x20, "TESLevSpell layout");
static_assert(offsetof(TESLevSpell, pad2C) == 0x2C, "TESLevSpell layout");
// inherit.py: base TESLeveledList at 0x30 (was offsetof(TESLevSpell, __vftable_TESLeveledList_); `inherit.py verify` checks it)
static_assert(offsetof(TESLevSpell, entries) == 0x38, "TESLevSpell layout");
static_assert(offsetof(TESLevSpell, chanceNone) == 0x40, "TESLevSpell layout");
static_assert(offsetof(TESLevSpell, llFlags) == 0x41, "TESLevSpell layout");
static_assert(offsetof(TESLevSpell, numEntries) == 0x42, "TESLevSpell layout");
static_assert(offsetof(TESLevSpell, scriptAddedCount) == 0x43, "TESLevSpell layout");
static_assert(offsetof(TESLevSpell, pad14) == 0x44, "TESLevSpell layout");
static_assert(offsetof(TESLevSpell, scriptAddedEntries) == 0x48, "TESLevSpell layout");
static_assert(offsetof(TESLevSpell, chanceGlobal) == 0x50, "TESLevSpell layout");
