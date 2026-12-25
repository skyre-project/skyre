// BGSMusicType -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSMusicType/BGSMusicType.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, BSIMusicType at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, BSIMusicType=20
// inherit.py: was __vftable_BSIMusicType_ -> the vtable pointer of base BSIMusicType at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/BSIMusicType.h"

struct BSIMusicTrack;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSMusicType;

struct BGSMusicType_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSMusicType* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSMusicType* self);
    /* 002 */ void (*ClearDataComponent)(BGSMusicType* self);
    /* 003 */ void (*CopyComponent)(BGSMusicType* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSMusicType* self);
    /* 005 */ void (*ClearData)(BGSMusicType* self);
    /* 006 */ bool (*Load)(BGSMusicType* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSMusicType* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSMusicType* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSMusicType* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSMusicType* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSMusicType* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSMusicType* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSMusicType* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSMusicType* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSMusicType* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSMusicType* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSMusicType* self, void* buf);
    /* 012 */ void (*Revert)(BGSMusicType* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSMusicType* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSMusicType* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSMusicType* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSMusicType* self);
    /* 018 */ bool (*GetRandomAnim)(BGSMusicType* self);
    /* 019 */ bool (*GetPlayable)(BGSMusicType* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSMusicType* self);
    /* 01B */ bool (*GetDangerous)(BGSMusicType* self);
    /* 01C */ bool (*QHasCurrents)(BGSMusicType* self);
    /* 01D */ bool (*GetObstacle)(BGSMusicType* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSMusicType* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSMusicType* self);
    /* 020 */ bool (*GetMustUpdate)(BGSMusicType* self);
    /* 021 */ void (*SetOnLocalMap)(BGSMusicType* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSMusicType* self);
    /* 023 */ void (*SetDelete)(BGSMusicType* self, bool set);
    /* 024 */ void (*SetAltered)(BGSMusicType* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSMusicType* self);
    /* 026 */ void (*LoadObjectBound)(BGSMusicType* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSMusicType* self);
    /* 028 */ bool (*IsObject)(BGSMusicType* self);
    /* 029 */ bool (*IsMagicItem)(BGSMusicType* self);
    /* 02A */ bool (*IsWater)(BGSMusicType* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSMusicType* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSMusicType* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSMusicType* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSMusicType* self, void* tag);
    /* 02F */ void (*Copy)(BGSMusicType* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSMusicType* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSMusicType* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSMusicType* self);
    /* 033 */ bool (*SetFormEditorID)(BGSMusicType* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSMusicType* self);
    /* 035 */ bool (*IsParentFormTree)(BGSMusicType* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSMusicType* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSMusicType* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSMusicType* self);
    /* 03A */ bool (*QAvailableInGame)(BGSMusicType* self);
};
static_assert(sizeof(BGSMusicType_vtbl) == 0x1D8, "BGSMusicType vtable");

struct BGSMusicType : public TESForm, public BSIMusicType {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSMusicType();                     // slot 000
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_140328080
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1403280e0
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_140328410
    virtual const char* GetFormEditorID() override;     // slot 032  retail: sub_140328550
    virtual SKD_METHOD bool SetFormEditorID(const char* name__p) override; // slot 033  sub_140328570

    // flat union member was: const BGSMusicType_vtbl* vtbl;                // classhdr: vtable access

    clib::BSFixedString formEditorID;         // 70  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int DoUpdate();                          // sub_1403279b0
    SKD_METHOD unsigned int DoPrepare_140327a40();      // sub_140327a40
    SKD_METHOD void DoPlay_140327c10();                 // sub_140327c10
    SKD_METHOD long long DoPause_140327e40();           // sub_140327e40
    SKD_METHOD int DoFinish();                          // sub_140327e70
    SKD_METHOD BGSMusicType* DeletingDtor(unsigned int flags);       // sub_1403286a0
    SKD_METHOD unsigned int DoApplyDuckingAttenuation_140327ec0(char* b); // sub_140327ec0
    SKD_METHOD unsigned int DoClearDucking_140327ef0(); // sub_140327ef0
};

static_assert(sizeof(BGSMusicType) == 0x78, "BGSMusicType layout");
static_assert(offsetof(BGSMusicType, sourceFiles) == 0x08, "BGSMusicType layout");
static_assert(offsetof(BGSMusicType, formFlags) == 0x10, "BGSMusicType layout");
static_assert(offsetof(BGSMusicType, formID) == 0x14, "BGSMusicType layout");
static_assert(offsetof(BGSMusicType, inGameFormFlags) == 0x18, "BGSMusicType layout");
static_assert(offsetof(BGSMusicType, formType) == 0x1A, "BGSMusicType layout");
static_assert(offsetof(BGSMusicType, pad1B) == 0x1B, "BGSMusicType layout");
static_assert(offsetof(BGSMusicType, pad1C) == 0x1C, "BGSMusicType layout");
// inherit.py: base BSIMusicType at 0x20 (was offsetof(BGSMusicType, __vftable_BSIMusicType_); `inherit.py verify` checks it)
static_assert(offsetof(BGSMusicType, flags) == 0x28, "BGSMusicType layout");
static_assert(offsetof(BGSMusicType, priority) == 0x2C, "BGSMusicType layout");
static_assert(offsetof(BGSMusicType, padding) == 0x2D, "BGSMusicType layout");
static_assert(offsetof(BGSMusicType, ducksOtherMusicBy) == 0x2E, "BGSMusicType layout");
static_assert(offsetof(BGSMusicType, fadeTime) == 0x30, "BGSMusicType layout");
static_assert(offsetof(BGSMusicType, currentTrackIndex) == 0x34, "BGSMusicType layout");
static_assert(offsetof(BGSMusicType, trackHistory) == 0x38, "BGSMusicType layout");
static_assert(offsetof(BGSMusicType, tracks) == 0x50, "BGSMusicType layout");
static_assert(offsetof(BGSMusicType, typeStatus) == 0x68, "BGSMusicType layout");
static_assert(offsetof(BGSMusicType, pad4C) == 0x6C, "BGSMusicType layout");
static_assert(offsetof(BGSMusicType, formEditorID) == 0x70, "BGSMusicType layout");
