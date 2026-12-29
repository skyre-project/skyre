// BGSCameraPath -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSCameraPath/BGSCameraPath.cpp, src/shared/tesforms/BGSCameraPath/BGSCameraPath_p2.cpp;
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

struct BGSCameraShot;
struct BaseFormComponent;
struct NiFormArray;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSCameraPath;

struct NiTLargePrimitiveArray;  // classhdr: method type
struct BGSCameraPath_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSCameraPath* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSCameraPath* self);
    /* 002 */ void (*ClearDataComponent)(BGSCameraPath* self);
    /* 003 */ void (*CopyComponent)(BGSCameraPath* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSCameraPath* self);
    /* 005 */ void (*ClearData)(BGSCameraPath* self);
    /* 006 */ bool (*Load)(BGSCameraPath* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSCameraPath* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSCameraPath* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSCameraPath* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSCameraPath* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSCameraPath* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSCameraPath* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSCameraPath* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSCameraPath* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSCameraPath* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSCameraPath* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSCameraPath* self, void* buf);
    /* 012 */ void (*Revert)(BGSCameraPath* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSCameraPath* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSCameraPath* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSCameraPath* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSCameraPath* self);
    /* 018 */ bool (*GetRandomAnim)(BGSCameraPath* self);
    /* 019 */ bool (*GetPlayable)(BGSCameraPath* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSCameraPath* self);
    /* 01B */ bool (*GetDangerous)(BGSCameraPath* self);
    /* 01C */ bool (*QHasCurrents)(BGSCameraPath* self);
    /* 01D */ bool (*GetObstacle)(BGSCameraPath* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSCameraPath* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSCameraPath* self);
    /* 020 */ bool (*GetMustUpdate)(BGSCameraPath* self);
    /* 021 */ void (*SetOnLocalMap)(BGSCameraPath* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSCameraPath* self);
    /* 023 */ void (*SetDelete)(BGSCameraPath* self, bool set);
    /* 024 */ void (*SetAltered)(BGSCameraPath* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSCameraPath* self);
    /* 026 */ void (*LoadObjectBound)(BGSCameraPath* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSCameraPath* self);
    /* 028 */ bool (*IsObject)(BGSCameraPath* self);
    /* 029 */ bool (*IsMagicItem)(BGSCameraPath* self);
    /* 02A */ bool (*IsWater)(BGSCameraPath* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSCameraPath* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSCameraPath* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSCameraPath* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSCameraPath* self, void* tag);
    /* 02F */ void (*Copy)(BGSCameraPath* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSCameraPath* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSCameraPath* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSCameraPath* self);
    /* 033 */ bool (*SetFormEditorID)(BGSCameraPath* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSCameraPath* self);
    /* 035 */ bool (*IsParentFormTree)(BGSCameraPath* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSCameraPath* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSCameraPath* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSCameraPath* self);
    /* 03A */ bool (*QAvailableInGame)(BGSCameraPath* self);
};
static_assert(sizeof(BGSCameraPath_vtbl) == 0x1D8, "BGSCameraPath vtable");

struct BGSCameraPath : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSCameraPath();                    // slot 000
    virtual void InitializeData() override;             // slot 004  retail: sub_140316110
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_140316130
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_140316460
    virtual SKD_METHOD TESForm* CreateDuplicateForm(bool createEditorID__p /* src: GUESS (medium) */, void* copyMap__p /* src: GUESS (medium) */) override; // slot 009  sub_140316200
    virtual void InitItemImpl() override;               // slot 013  retail: sub_140316780

    // flat union member was: const BGSCameraPath_vtbl* vtbl;               // classhdr: vtable access

    clib::TESCondition conditions;            // 20  TESCondition
    clib::BSSimpleList<BGSCameraShot*> shots; // 28  BSSimpleList<BGSCameraShot*>
    clib::PATH_DATA data;                     // 38  PATH_DATA
    uint8_t pad39;                            // 39  std::uint8_t
    uint16_t pad3A;                           // 3A  std::uint16_t
    uint32_t pad3C;                           // 3C  std::uint32_t
    NiFormArray* childPaths;                  // 40
    BGSCameraPath* parentPath;                // 48
    BGSCameraPath* prevPath;                  // 50

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSCameraPath* Construct();              // sub_140315ed0
    SKD_METHOD void* Destruct();                        // sub_140315f30
    SKD_METHOD unsigned int InitItemImpl_140316780();   // sub_140316780
    SKD_METHOD int* FixNextPaths(NiTLargePrimitiveArray* list /* src: GUESS (low) */);      // sub_140316b90
    SKD_METHOD BGSCameraPath* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140317ce0
    SKD_METHOD char ContainsChild(void* target /* src: GUESS (medium) */);     // sub_140317690
    SKD_METHOD void DetachFromParent();                 // sub_140317760
    SKD_METHOD bool IsFlag38Bit7Set();                  // sub_140316fa0
    SKD_METHOD unsigned char InitParents();             // sub_140316990
    SKD_METHOD char CheckParents(NiTLargePrimitiveArray* parent /* src: GUESS (low) */);       // sub_140316d50
    SKD_METHOD NiFormArray* CreateChildArray();         // sub_140316ed0
    SKD_METHOD void* GetCameraPathToPlay(TESObjectREFR* a /* src: GUESS (low) */, TESObjectREFR* b /* src: GUESS (low) */); // sub_140317050
    SKD_METHOD BGSCameraPath* GetChildByIndex(unsigned int formId /* src: GUESS (low) */);      // sub_140317180
    SKD_METHOD void InsertChildPath(unsigned idx /* src: GUESS (medium) */, BGSCameraPath* path /* src: GUESS (medium) */); // sub_1403171f0
    SKD_METHOD void InsertCameraShot(BGSCameraPath* idx /* src: GUESS (medium) */, BGSCameraPath* node /* src: GUESS (medium) */); // sub_140317340
    SKD_METHOD void RemoveChildPath(unsigned int slot /* src: GUESS (medium) */); // sub_1403174b0
    SKD_METHOD void RemoveChildPath_140317590(BGSCameraPath* childForm /* src: GUESS (medium) */); // sub_140317590
    SKD_METHOD void InsertShotAfter(void* item__p, void* after__p); // sub_140317820
};

static_assert(sizeof(BGSCameraPath) == 0x58, "BGSCameraPath layout");
static_assert(offsetof(BGSCameraPath, sourceFiles) == 0x08, "BGSCameraPath layout");
static_assert(offsetof(BGSCameraPath, formFlags) == 0x10, "BGSCameraPath layout");
static_assert(offsetof(BGSCameraPath, formID) == 0x14, "BGSCameraPath layout");
static_assert(offsetof(BGSCameraPath, inGameFormFlags) == 0x18, "BGSCameraPath layout");
static_assert(offsetof(BGSCameraPath, formType) == 0x1A, "BGSCameraPath layout");
static_assert(offsetof(BGSCameraPath, pad1B) == 0x1B, "BGSCameraPath layout");
static_assert(offsetof(BGSCameraPath, pad1C) == 0x1C, "BGSCameraPath layout");
static_assert(offsetof(BGSCameraPath, conditions) == 0x20, "BGSCameraPath layout");
static_assert(offsetof(BGSCameraPath, shots) == 0x28, "BGSCameraPath layout");
static_assert(offsetof(BGSCameraPath, data) == 0x38, "BGSCameraPath layout");
static_assert(offsetof(BGSCameraPath, pad39) == 0x39, "BGSCameraPath layout");
static_assert(offsetof(BGSCameraPath, pad3A) == 0x3A, "BGSCameraPath layout");
static_assert(offsetof(BGSCameraPath, pad3C) == 0x3C, "BGSCameraPath layout");
static_assert(offsetof(BGSCameraPath, childPaths) == 0x40, "BGSCameraPath layout");
static_assert(offsetof(BGSCameraPath, parentPath) == 0x48, "BGSCameraPath layout");
static_assert(offsetof(BGSCameraPath, prevPath) == 0x50, "BGSCameraPath layout");
