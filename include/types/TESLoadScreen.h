// TESLoadScreen -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESLoadScreen/TESLoadScreen.cpp, src/shared/tesforms/TESLoadScreen/TESLoadScreen_p2.cpp;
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
struct TESLoadScreenNIFData;
struct TESObjectREFR;
struct TESLoadScreen;

struct TESLoadScreen_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESLoadScreen* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESLoadScreen* self);
    /* 002 */ void (*ClearDataComponent)(TESLoadScreen* self);
    /* 003 */ void (*CopyComponent)(TESLoadScreen* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESLoadScreen* self);
    /* 005 */ void (*ClearData)(TESLoadScreen* self);
    /* 006 */ bool (*Load)(TESLoadScreen* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESLoadScreen* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESLoadScreen* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESLoadScreen* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESLoadScreen* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESLoadScreen* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESLoadScreen* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESLoadScreen* self, void* buf);
    /* 00E */ void (*SaveGame)(TESLoadScreen* self, void* buf);
    /* 00F */ void (*LoadGame)(TESLoadScreen* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESLoadScreen* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESLoadScreen* self, void* buf);
    /* 012 */ void (*Revert)(TESLoadScreen* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESLoadScreen* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESLoadScreen* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESLoadScreen* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESLoadScreen* self);
    /* 018 */ bool (*GetRandomAnim)(TESLoadScreen* self);
    /* 019 */ bool (*GetPlayable)(TESLoadScreen* self);
    /* 01A */ bool (*IsHeadingMarker)(TESLoadScreen* self);
    /* 01B */ bool (*GetDangerous)(TESLoadScreen* self);
    /* 01C */ bool (*QHasCurrents)(TESLoadScreen* self);
    /* 01D */ bool (*GetObstacle)(TESLoadScreen* self);
    /* 01E */ bool (*QIsLODLandObject)(TESLoadScreen* self);
    /* 01F */ bool (*GetOnLocalMap)(TESLoadScreen* self);
    /* 020 */ bool (*GetMustUpdate)(TESLoadScreen* self);
    /* 021 */ void (*SetOnLocalMap)(TESLoadScreen* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESLoadScreen* self);
    /* 023 */ void (*SetDelete)(TESLoadScreen* self, bool set);
    /* 024 */ void (*SetAltered)(TESLoadScreen* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESLoadScreen* self);
    /* 026 */ void (*LoadObjectBound)(TESLoadScreen* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESLoadScreen* self);
    /* 028 */ bool (*IsObject)(TESLoadScreen* self);
    /* 029 */ bool (*IsMagicItem)(TESLoadScreen* self);
    /* 02A */ bool (*IsWater)(TESLoadScreen* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESLoadScreen* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESLoadScreen* self);
    /* 02D */ uint32_t (*GetRefCount)(TESLoadScreen* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESLoadScreen* self, void* tag);
    /* 02F */ void (*Copy)(TESLoadScreen* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESLoadScreen* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESLoadScreen* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESLoadScreen* self);
    /* 033 */ bool (*SetFormEditorID)(TESLoadScreen* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESLoadScreen* self);
    /* 035 */ bool (*IsParentFormTree)(TESLoadScreen* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESLoadScreen* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESLoadScreen* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESLoadScreen* self);
    /* 03A */ bool (*QAvailableInGame)(TESLoadScreen* self);
};
static_assert(sizeof(TESLoadScreen_vtbl) == 0x1D8, "TESLoadScreen vtable");

struct TESLoadScreen : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESLoadScreen();                    // slot 000
    virtual void InitializeData() override;             // slot 004  retail: sub_140340eb0
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_140340ec0
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140340f00
    virtual void InitItemImpl() override;               // slot 013  retail: sub_1403414c0

    // flat union member was: const TESLoadScreen_vtbl* vtbl;               // classhdr: vtable access

    clib::TESCondition conditions;            // 20  TESCondition
    TESLoadScreenNIFData* loadNIFData;        // 28  LoadNIFData*  (retail code: TESLoadScreenNIFData)
    clib::BSFixedString loadingText;          // 30  BSFixedString

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long Construct();                   // sub_140340dd0
    SKD_METHOD void Destruct();                         // sub_140340e30
    SKD_METHOD long long InitItemImpl_1403414c0();      // sub_1403414c0
    SKD_METHOD void GetNIFRotation(float* out /* src: GUESS (medium) */); // sub_1403415c0
    SKD_METHOD char* GetLoadNIF();                      // sub_140341680
    SKD_METHOD TESLoadScreen* DeletingDtor(unsigned int destroyFlags /* src: GUESS (medium) */) noexcept;       // sub_1403417e0
    SKD_METHOD bool IsDefaultLoadScreen();              // sub_140341670
};

static_assert(sizeof(TESLoadScreen) == 0x38, "TESLoadScreen layout");
static_assert(offsetof(TESLoadScreen, sourceFiles) == 0x08, "TESLoadScreen layout");
static_assert(offsetof(TESLoadScreen, formFlags) == 0x10, "TESLoadScreen layout");
static_assert(offsetof(TESLoadScreen, formID) == 0x14, "TESLoadScreen layout");
static_assert(offsetof(TESLoadScreen, inGameFormFlags) == 0x18, "TESLoadScreen layout");
static_assert(offsetof(TESLoadScreen, formType) == 0x1A, "TESLoadScreen layout");
static_assert(offsetof(TESLoadScreen, pad1B) == 0x1B, "TESLoadScreen layout");
static_assert(offsetof(TESLoadScreen, pad1C) == 0x1C, "TESLoadScreen layout");
static_assert(offsetof(TESLoadScreen, conditions) == 0x20, "TESLoadScreen layout");
static_assert(offsetof(TESLoadScreen, loadNIFData) == 0x28, "TESLoadScreen layout");
static_assert(offsetof(TESLoadScreen, loadingText) == 0x30, "TESLoadScreen layout");
