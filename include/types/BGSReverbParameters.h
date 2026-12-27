// BGSReverbParameters -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSReverbParameters.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"

struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSReverbParameters;

struct BGSReverbParameters_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSReverbParameters* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSReverbParameters* self);
    /* 002 */ void (*ClearDataComponent)(BGSReverbParameters* self);
    /* 003 */ void (*CopyComponent)(BGSReverbParameters* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSReverbParameters* self);
    /* 005 */ void (*ClearData)(BGSReverbParameters* self);
    /* 006 */ bool (*Load)(BGSReverbParameters* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSReverbParameters* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSReverbParameters* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSReverbParameters* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSReverbParameters* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSReverbParameters* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSReverbParameters* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSReverbParameters* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSReverbParameters* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSReverbParameters* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSReverbParameters* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSReverbParameters* self, void* buf);
    /* 012 */ void (*Revert)(BGSReverbParameters* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSReverbParameters* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSReverbParameters* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSReverbParameters* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSReverbParameters* self);
    /* 018 */ bool (*GetRandomAnim)(BGSReverbParameters* self);
    /* 019 */ bool (*GetPlayable)(BGSReverbParameters* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSReverbParameters* self);
    /* 01B */ bool (*GetDangerous)(BGSReverbParameters* self);
    /* 01C */ bool (*QHasCurrents)(BGSReverbParameters* self);
    /* 01D */ bool (*GetObstacle)(BGSReverbParameters* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSReverbParameters* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSReverbParameters* self);
    /* 020 */ bool (*GetMustUpdate)(BGSReverbParameters* self);
    /* 021 */ void (*SetOnLocalMap)(BGSReverbParameters* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSReverbParameters* self);
    /* 023 */ void (*SetDelete)(BGSReverbParameters* self, bool set);
    /* 024 */ void (*SetAltered)(BGSReverbParameters* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSReverbParameters* self);
    /* 026 */ void (*LoadObjectBound)(BGSReverbParameters* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSReverbParameters* self);
    /* 028 */ bool (*IsObject)(BGSReverbParameters* self);
    /* 029 */ bool (*IsMagicItem)(BGSReverbParameters* self);
    /* 02A */ bool (*IsWater)(BGSReverbParameters* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSReverbParameters* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSReverbParameters* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSReverbParameters* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSReverbParameters* self, void* tag);
    /* 02F */ void (*Copy)(BGSReverbParameters* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSReverbParameters* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSReverbParameters* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSReverbParameters* self);
    /* 033 */ bool (*SetFormEditorID)(BGSReverbParameters* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSReverbParameters* self);
    /* 035 */ bool (*IsParentFormTree)(BGSReverbParameters* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSReverbParameters* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSReverbParameters* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSReverbParameters* self);
    /* 03A */ bool (*QAvailableInGame)(BGSReverbParameters* self);
};
static_assert(sizeof(BGSReverbParameters_vtbl) == 0x1D8, "BGSReverbParameters vtable");

struct BGSReverbParameters : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSReverbParameters();              // slot 000
    virtual void InitializeData() override;             // slot 004  retail: sub_140328bf0
    virtual bool Load(TESFile* mod) override;           // slot 006  retail: sub_140328c10

    // flat union member was: const BGSReverbParameters_vtbl* vtbl;         // classhdr: vtable access

    void* __vftable_BSIReverbType_;           // 20
    clib::BGSReverbParameters__ReverbParams data; // 28  ReverbParams
    uint16_t pad36;                           // 36  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Construct();                   // sub_140328b80
    SKD_METHOD unsigned int Load_140328c10(TESFile* mod); // sub_140328c10
    SKD_METHOD BGSReverbParameters* DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */);       // sub_140329020
    SKD_METHOD float DoGetDecayTime();                  // sub_140328e80
    SKD_METHOD float DoGetDecayHFRatio();               // sub_140328ea0
    SKD_METHOD float DoGetDensity();                    // sub_140328f40
    SKD_METHOD int DoGetRoomLevel();                    // sub_140328e60
    SKD_METHOD int DoGetRoomHFLevel();                  // sub_140328e70
    SKD_METHOD int DoGetReflectionLevel();              // sub_140328ec0
    SKD_METHOD float DoGetReflectionDelay();            // sub_140328ed0
    SKD_METHOD int DoGetReverbLevel();                  // sub_140328ef0
    SKD_METHOD float DoGetReverbDelay();                // sub_140328f00
    SKD_METHOD float DoGetDiffusion();                  // sub_140328f20
    SKD_METHOD float DoGetHFReference();                // sub_140328f60
};

static_assert(sizeof(BGSReverbParameters) == 0x38, "BGSReverbParameters layout");
static_assert(offsetof(BGSReverbParameters, sourceFiles) == 0x08, "BGSReverbParameters layout");
static_assert(offsetof(BGSReverbParameters, formFlags) == 0x10, "BGSReverbParameters layout");
static_assert(offsetof(BGSReverbParameters, formID) == 0x14, "BGSReverbParameters layout");
static_assert(offsetof(BGSReverbParameters, inGameFormFlags) == 0x18, "BGSReverbParameters layout");
static_assert(offsetof(BGSReverbParameters, formType) == 0x1A, "BGSReverbParameters layout");
static_assert(offsetof(BGSReverbParameters, pad1B) == 0x1B, "BGSReverbParameters layout");
static_assert(offsetof(BGSReverbParameters, pad1C) == 0x1C, "BGSReverbParameters layout");
static_assert(offsetof(BGSReverbParameters, __vftable_BSIReverbType_) == 0x20, "BGSReverbParameters layout");
static_assert(offsetof(BGSReverbParameters, data) == 0x28, "BGSReverbParameters layout");
static_assert(offsetof(BGSReverbParameters, pad36) == 0x36, "BGSReverbParameters layout");
