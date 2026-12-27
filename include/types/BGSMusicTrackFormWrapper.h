// BGSMusicTrackFormWrapper -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSMusicTrackFormWrapper/BGSMusicTrackFormWrapper.cpp, src/shared/tesforms/BGSMusicTrackFormWrapper/BGSMusicTrackFormWrapper_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, BSIMusicTrack at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, BSIMusicTrack=20
// inherit.py: was __vftable_BSIMusicTrack_ -> the vtable pointer of base BSIMusicTrack at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/BSIMusicTrack.h"

struct BGSMusicTrack;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSMusicTrackFormWrapper;

struct BGSMusicTrackManager;  // classhdr: method type
struct BGSMusicTrackFormWrapper_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSMusicTrackFormWrapper* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSMusicTrackFormWrapper* self);
    /* 002 */ void (*ClearDataComponent)(BGSMusicTrackFormWrapper* self);
    /* 003 */ void (*CopyComponent)(BGSMusicTrackFormWrapper* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSMusicTrackFormWrapper* self);
    /* 005 */ void (*ClearData)(BGSMusicTrackFormWrapper* self);
    /* 006 */ bool (*Load)(BGSMusicTrackFormWrapper* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSMusicTrackFormWrapper* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSMusicTrackFormWrapper* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSMusicTrackFormWrapper* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSMusicTrackFormWrapper* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSMusicTrackFormWrapper* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSMusicTrackFormWrapper* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSMusicTrackFormWrapper* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSMusicTrackFormWrapper* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSMusicTrackFormWrapper* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSMusicTrackFormWrapper* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSMusicTrackFormWrapper* self, void* buf);
    /* 012 */ void (*Revert)(BGSMusicTrackFormWrapper* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSMusicTrackFormWrapper* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSMusicTrackFormWrapper* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSMusicTrackFormWrapper* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSMusicTrackFormWrapper* self);
    /* 018 */ bool (*GetRandomAnim)(BGSMusicTrackFormWrapper* self);
    /* 019 */ bool (*GetPlayable)(BGSMusicTrackFormWrapper* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSMusicTrackFormWrapper* self);
    /* 01B */ bool (*GetDangerous)(BGSMusicTrackFormWrapper* self);
    /* 01C */ bool (*QHasCurrents)(BGSMusicTrackFormWrapper* self);
    /* 01D */ bool (*GetObstacle)(BGSMusicTrackFormWrapper* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSMusicTrackFormWrapper* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSMusicTrackFormWrapper* self);
    /* 020 */ bool (*GetMustUpdate)(BGSMusicTrackFormWrapper* self);
    /* 021 */ void (*SetOnLocalMap)(BGSMusicTrackFormWrapper* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSMusicTrackFormWrapper* self);
    /* 023 */ void (*SetDelete)(BGSMusicTrackFormWrapper* self, bool set);
    /* 024 */ void (*SetAltered)(BGSMusicTrackFormWrapper* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSMusicTrackFormWrapper* self);
    /* 026 */ void (*LoadObjectBound)(BGSMusicTrackFormWrapper* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSMusicTrackFormWrapper* self);
    /* 028 */ bool (*IsObject)(BGSMusicTrackFormWrapper* self);
    /* 029 */ bool (*IsMagicItem)(BGSMusicTrackFormWrapper* self);
    /* 02A */ bool (*IsWater)(BGSMusicTrackFormWrapper* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSMusicTrackFormWrapper* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSMusicTrackFormWrapper* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSMusicTrackFormWrapper* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSMusicTrackFormWrapper* self, void* tag);
    /* 02F */ void (*Copy)(BGSMusicTrackFormWrapper* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSMusicTrackFormWrapper* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSMusicTrackFormWrapper* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSMusicTrackFormWrapper* self);
    /* 033 */ bool (*SetFormEditorID)(BGSMusicTrackFormWrapper* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSMusicTrackFormWrapper* self);
    /* 035 */ bool (*IsParentFormTree)(BGSMusicTrackFormWrapper* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSMusicTrackFormWrapper* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSMusicTrackFormWrapper* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSMusicTrackFormWrapper* self);
    /* 03A */ bool (*QAvailableInGame)(BGSMusicTrackFormWrapper* self);
};
static_assert(sizeof(BGSMusicTrackFormWrapper_vtbl) == 0x1D8, "BGSMusicTrackFormWrapper vtable");

struct BGSMusicTrackFormWrapper : public TESForm, public BSIMusicTrack {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSMusicTrackFormWrapper();         // slot 000
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_140327470
    virtual bool Load(TESFile* mod) override;           // slot 006  retail: sub_140327210
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140327430

    // flat union member was: const BGSMusicTrackFormWrapper_vtbl* vtbl;    // classhdr: vtable access

    BGSMusicTrack* track;                     // 30

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long* Construct();                  // sub_1403270f0
    SKD_METHOD long long Load_140327210(TESFile* mod /* src: GUESS (high) */); // sub_140327210
    SKD_METHOD unsigned int InitItemImpl_140327430();   // sub_140327430
    SKD_METHOD BGSMusicTrackFormWrapper* DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */);       // sub_140327560
    static SKD_METHOD BGSMusicTrackManager* GetSingleton(); // sub_1403276e0
    SKD_METHOD void Destruct();                         // sub_140327130
    SKD_METHOD void DoClearDucking_140327650();         // sub_140327650
    SKD_METHOD void DoFinish_140327660();               // sub_140327660
    SKD_METHOD void DoPlay_140327680();                 // sub_140327680
    SKD_METHOD void DoSetDuckingAttenuation_140327690(); // sub_140327690
    SKD_METHOD void DoUpdate_1403276a0();               // sub_1403276a0
    SKD_METHOD void GetMusicStatus_1403276c0();         // sub_1403276c0
    SKD_METHOD void TestCanPlay_140327790();            // sub_140327790
};

static_assert(sizeof(BGSMusicTrackFormWrapper) == 0x38, "BGSMusicTrackFormWrapper layout");
static_assert(offsetof(BGSMusicTrackFormWrapper, sourceFiles) == 0x08, "BGSMusicTrackFormWrapper layout");
static_assert(offsetof(BGSMusicTrackFormWrapper, formFlags) == 0x10, "BGSMusicTrackFormWrapper layout");
static_assert(offsetof(BGSMusicTrackFormWrapper, formID) == 0x14, "BGSMusicTrackFormWrapper layout");
static_assert(offsetof(BGSMusicTrackFormWrapper, inGameFormFlags) == 0x18, "BGSMusicTrackFormWrapper layout");
static_assert(offsetof(BGSMusicTrackFormWrapper, formType) == 0x1A, "BGSMusicTrackFormWrapper layout");
static_assert(offsetof(BGSMusicTrackFormWrapper, pad1B) == 0x1B, "BGSMusicTrackFormWrapper layout");
static_assert(offsetof(BGSMusicTrackFormWrapper, pad1C) == 0x1C, "BGSMusicTrackFormWrapper layout");
// inherit.py: base BSIMusicTrack at 0x20 (was offsetof(BGSMusicTrackFormWrapper, __vftable_BSIMusicTrack_); `inherit.py verify` checks it)
static_assert(offsetof(BGSMusicTrackFormWrapper, trackStatus) == 0x28, "BGSMusicTrackFormWrapper layout");
static_assert(offsetof(BGSMusicTrackFormWrapper, pad0C) == 0x2C, "BGSMusicTrackFormWrapper layout");
static_assert(offsetof(BGSMusicTrackFormWrapper, track) == 0x30, "BGSMusicTrackFormWrapper layout");
