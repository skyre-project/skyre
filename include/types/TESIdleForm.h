// TESIdleForm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESIdleForm/TESIdleForm.cpp, src/shared/tesforms/TESIdleForm/TESIdleForm_p2.cpp, src/shared/tesforms/TESIdleForm.cpp;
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
struct NiFormArray;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESIdleForm;

struct Opaque_1403b6ce0_copyMap;  // classhdr: method type
struct NiTLargePrimitiveArray;  // classhdr: method type
struct Opaque_1403b78d0_arg;  // classhdr: method type
struct Opaque_1403b7a50_argB;  // classhdr: method type
struct BGSCameraPath;  // classhdr: method type
struct TESIdleForm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESIdleForm* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESIdleForm* self);
    /* 002 */ void (*ClearDataComponent)(TESIdleForm* self);
    /* 003 */ void (*CopyComponent)(TESIdleForm* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESIdleForm* self);
    /* 005 */ void (*ClearData)(TESIdleForm* self);
    /* 006 */ bool (*Load)(TESIdleForm* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESIdleForm* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESIdleForm* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESIdleForm* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESIdleForm* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESIdleForm* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESIdleForm* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESIdleForm* self, void* buf);
    /* 00E */ void (*SaveGame)(TESIdleForm* self, void* buf);
    /* 00F */ void (*LoadGame)(TESIdleForm* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESIdleForm* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESIdleForm* self, void* buf);
    /* 012 */ void (*Revert)(TESIdleForm* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESIdleForm* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESIdleForm* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESIdleForm* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESIdleForm* self);
    /* 018 */ bool (*GetRandomAnim)(TESIdleForm* self);
    /* 019 */ bool (*GetPlayable)(TESIdleForm* self);
    /* 01A */ bool (*IsHeadingMarker)(TESIdleForm* self);
    /* 01B */ bool (*GetDangerous)(TESIdleForm* self);
    /* 01C */ bool (*QHasCurrents)(TESIdleForm* self);
    /* 01D */ bool (*GetObstacle)(TESIdleForm* self);
    /* 01E */ bool (*QIsLODLandObject)(TESIdleForm* self);
    /* 01F */ bool (*GetOnLocalMap)(TESIdleForm* self);
    /* 020 */ bool (*GetMustUpdate)(TESIdleForm* self);
    /* 021 */ void (*SetOnLocalMap)(TESIdleForm* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESIdleForm* self);
    /* 023 */ void (*SetDelete)(TESIdleForm* self, bool set);
    /* 024 */ void (*SetAltered)(TESIdleForm* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESIdleForm* self);
    /* 026 */ void (*LoadObjectBound)(TESIdleForm* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESIdleForm* self);
    /* 028 */ bool (*IsObject)(TESIdleForm* self);
    /* 029 */ bool (*IsMagicItem)(TESIdleForm* self);
    /* 02A */ bool (*IsWater)(TESIdleForm* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESIdleForm* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESIdleForm* self);
    /* 02D */ uint32_t (*GetRefCount)(TESIdleForm* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESIdleForm* self, void* tag);
    /* 02F */ void (*Copy)(TESIdleForm* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESIdleForm* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESIdleForm* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESIdleForm* self);
    /* 033 */ bool (*SetFormEditorID)(TESIdleForm* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESIdleForm* self);
    /* 035 */ bool (*IsParentFormTree)(TESIdleForm* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESIdleForm* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESIdleForm* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESIdleForm* self);
    /* 03A */ bool (*QAvailableInGame)(TESIdleForm* self);
};
static_assert(sizeof(TESIdleForm_vtbl) == 0x1D8, "TESIdleForm vtable");

struct TESIdleForm : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESIdleForm();                      // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_1403b6be0
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_1403b6c80
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_1403b6f40
    virtual TESForm* CreateDuplicateForm(bool createEditorID, void* copyMap) override; // slot 009  retail: sub_1403b6ce0
    virtual void InitItemImpl() override;               // slot 013  retail: sub_1403b7240
    virtual const char* GetFormEditorID() override;     // slot 032  retail: sub_1403b82d0
    virtual SKD_METHOD bool SetFormEditorID(const char* str /* src: GUESS (high) */) override; // slot 033  sub_1403b8110

    // flat union member was: const TESIdleForm_vtbl* vtbl;                 // classhdr: vtable access

    clib::TESCondition conditions;            // 20  TESCondition
    clib::IDLE_DATA data;                     // 28  IDLE_DATA
    uint16_t pad2E;                           // 2E  std::uint16_t
    NiFormArray* childIdles;                  // 30
    TESIdleForm* parentIdle;                  // 38
    TESIdleForm* prevIdle;                    // 40
    clib::BSFixedString animFileName;         // 48  BSFixedString
    clib::BSFixedString animEventName;        // 50  BSFixedString
    clib::BSString formEditorID;              // 58  BSString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESIdleForm* Construct();                // sub_1403b6930
    SKD_METHOD void** ReleaseMembers();                 // sub_1403b6a20
    SKD_METHOD long long CreateDuplicateForm(long long createEditorID /* src: GUESS (high) */, Opaque_1403b6ce0_copyMap* copyMap /* src: GUESS (high) */);           // sub_1403b6ce0
    SKD_METHOD long long InitItemImpl_1403b7240();      // sub_1403b7240
    SKD_METHOD char* GetIdleToPlay(void* arg, int* skip);       // sub_1403b78d0
    SKD_METHOD TESIdleForm* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1403b8200
    __declspec(noinline) NiFormArray* CreateChildArray();         // sub_1403b8240
    __declspec(noinline) long long Destruct();                    // sub_1403b8400
    SKD_METHOD void VisitIdleTree(char* ctx /* src: GUESS (low) */); // sub_1403ba220
    SKD_METHOD void VisitIdleTree_1403ba2c0(long long* rec /* src: GUESS (medium) rec: 4-qword visit record */); // sub_1403ba2c0
    SKD_METHOD char CheckParents(NiTLargePrimitiveArray* apParentArray /* name src: FO4_PDB */); // sub_1403b7650
    SKD_METHOD void ClearAnimationRecords();            // sub_1403b8b50
    SKD_METHOD bool InitParents();                      // sub_1403b7390
    SKD_METHOD unsigned char GetRandomByteInRange();    // sub_1403b77d0
    SKD_METHOD bool CheckIdleEvent();                   // sub_1403b78b0
    SKD_METHOD unsigned long long GetChildIdleToPlay(Opaque_1403b78d0_arg* argA /* src: GUESS (low) (forwarded to child visitor) */, Opaque_1403b7a50_argB* argB /* src: GUESS (low) (forwarded to child visitor) */); // sub_1403b7a50
    __declspec(noinline) void LinkChildIdle(unsigned int idx /* src: GUESS (high) */, TESIdleForm* node /* src: GUESS (high) */); // sub_1403b7bc0
    SKD_METHOD void AddChildIdle(BGSCameraPath* key /* src: GUESS (low) */, TESIdleForm* record /* src: GUESS (medium) */); // sub_1403b7cd0
    SKD_METHOD void RemoveChildAtIndex(unsigned int slot /* src: GUESS (medium) */); // sub_1403b7e00
    SKD_METHOD void RemoveChildIdle_1403b7ea0(BGSCameraPath* key /* src: GUESS (medium) */); // sub_1403b7ea0
    SKD_METHOD char ContainsChild(TESIdleForm* target /* src: GUESS (medium) */); // sub_1403b7f50
    SKD_METHOD long long DetachFromParent();            // sub_1403b7ff0
    SKD_METHOD unsigned int GetChildCount();            // sub_1403b7b60
    SKD_METHOD unsigned int GetChildByIndex();          // sub_1403b7b80
};

static_assert(sizeof(TESIdleForm) == 0x68, "TESIdleForm layout");
static_assert(offsetof(TESIdleForm, sourceFiles) == 0x08, "TESIdleForm layout");
static_assert(offsetof(TESIdleForm, formFlags) == 0x10, "TESIdleForm layout");
static_assert(offsetof(TESIdleForm, formID) == 0x14, "TESIdleForm layout");
static_assert(offsetof(TESIdleForm, inGameFormFlags) == 0x18, "TESIdleForm layout");
static_assert(offsetof(TESIdleForm, formType) == 0x1A, "TESIdleForm layout");
static_assert(offsetof(TESIdleForm, pad1B) == 0x1B, "TESIdleForm layout");
static_assert(offsetof(TESIdleForm, pad1C) == 0x1C, "TESIdleForm layout");
static_assert(offsetof(TESIdleForm, conditions) == 0x20, "TESIdleForm layout");
static_assert(offsetof(TESIdleForm, data) == 0x28, "TESIdleForm layout");
static_assert(offsetof(TESIdleForm, pad2E) == 0x2E, "TESIdleForm layout");
static_assert(offsetof(TESIdleForm, childIdles) == 0x30, "TESIdleForm layout");
static_assert(offsetof(TESIdleForm, parentIdle) == 0x38, "TESIdleForm layout");
static_assert(offsetof(TESIdleForm, prevIdle) == 0x40, "TESIdleForm layout");
static_assert(offsetof(TESIdleForm, animFileName) == 0x48, "TESIdleForm layout");
static_assert(offsetof(TESIdleForm, animEventName) == 0x50, "TESIdleForm layout");
static_assert(offsetof(TESIdleForm, formEditorID) == 0x58, "TESIdleForm layout");
