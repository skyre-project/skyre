// TESTopic -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESTopic/TESTopic.cpp, src/shared/tesforms/TESTopic/TESTopic_p2.cpp, src/shared/tesforms/TESTopic/TESTopic_p3.cpp, src/shared/tesforms/TESTopic/TESTopic_p4.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESFullName at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESFullName=20
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESFullName.h"

struct BGSDialogueBranch;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESQuest;
struct TESTopicInfo;
struct TESTopic;

struct DialogueItem;  // classhdr: method type
struct Actor;  // classhdr: method type
struct Struct_1403ef3c0;  // classhdr: method type
struct Struct_1403ef8f0;  // classhdr: method type
struct Opaque_1403ef8f0_seen__p;  // classhdr: method type
struct TESTopic_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESTopic* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESTopic* self);
    /* 002 */ void (*ClearDataComponent)(TESTopic* self);
    /* 003 */ void (*CopyComponent)(TESTopic* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESTopic* self);
    /* 005 */ void (*ClearData)(TESTopic* self);
    /* 006 */ bool (*Load)(TESTopic* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESTopic* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESTopic* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESTopic* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESTopic* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESTopic* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESTopic* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESTopic* self, void* buf);
    /* 00E */ void (*SaveGame)(TESTopic* self, void* buf);
    /* 00F */ void (*LoadGame)(TESTopic* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESTopic* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESTopic* self, void* buf);
    /* 012 */ void (*Revert)(TESTopic* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESTopic* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESTopic* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESTopic* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESTopic* self);
    /* 018 */ bool (*GetRandomAnim)(TESTopic* self);
    /* 019 */ bool (*GetPlayable)(TESTopic* self);
    /* 01A */ bool (*IsHeadingMarker)(TESTopic* self);
    /* 01B */ bool (*GetDangerous)(TESTopic* self);
    /* 01C */ bool (*QHasCurrents)(TESTopic* self);
    /* 01D */ bool (*GetObstacle)(TESTopic* self);
    /* 01E */ bool (*QIsLODLandObject)(TESTopic* self);
    /* 01F */ bool (*GetOnLocalMap)(TESTopic* self);
    /* 020 */ bool (*GetMustUpdate)(TESTopic* self);
    /* 021 */ void (*SetOnLocalMap)(TESTopic* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESTopic* self);
    /* 023 */ void (*SetDelete)(TESTopic* self, bool set);
    /* 024 */ void (*SetAltered)(TESTopic* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESTopic* self);
    /* 026 */ void (*LoadObjectBound)(TESTopic* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESTopic* self);
    /* 028 */ bool (*IsObject)(TESTopic* self);
    /* 029 */ bool (*IsMagicItem)(TESTopic* self);
    /* 02A */ bool (*IsWater)(TESTopic* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESTopic* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESTopic* self);
    /* 02D */ uint32_t (*GetRefCount)(TESTopic* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESTopic* self, void* tag);
    /* 02F */ void (*Copy)(TESTopic* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESTopic* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESTopic* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESTopic* self);
    /* 033 */ bool (*SetFormEditorID)(TESTopic* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESTopic* self);
    /* 035 */ bool (*IsParentFormTree)(TESTopic* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESTopic* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESTopic* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESTopic* self);
    /* 03A */ bool (*QAvailableInGame)(TESTopic* self);
};
static_assert(sizeof(TESTopic_vtbl) == 0x1D8, "TESTopic vtable");

struct TESTopic : public TESForm, public TESFullName {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESTopic();                         // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual SKD_METHOD bool Load(TESFile* mod /* src: GUESS (high) */) override; // slot 006  sub_1403ed990
    virtual void InitItemImpl() override;               // slot 013  retail: sub_1403eddf0
    virtual const char* GetFormEditorID() override;     // slot 032  retail: sub_1403efd00
    virtual bool SetFormEditorID(const char* str) override; // slot 033  retail: sub_1403efd20
    virtual bool IsParentForm() override;               // slot 034  retail: sub_1403eee80
    virtual void IsFormTypeChild() override;            // slot 036  retail: sub_1403eee90

    // flat union member was: const TESTopic_vtbl* vtbl;                    // classhdr: vtable access

    clib::DIALOGUE_DATA data;                 // 30  DIALOGUE_DATA
    uint32_t priorityAndJournalIndex;         // 34  std::uint32_t
    BGSDialogueBranch* ownerBranch;           // 38
    TESQuest* ownerQuest;                     // 40
    TESTopicInfo** topicInfos;                // 48
    uint32_t numTopicInfos;                   // 50  std::uint32_t
    uint32_t firstFileOffset;                 // 54  std::uint32_t
    clib::BSFixedString formEditorID;         // 58  BSFixedString

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) TESTopic* Construct(char type /* name src: FO4_PDB */);           // sub_1403ed7e0
    SKD_METHOD void Destruct();                         // sub_1403ed880
    SKD_METHOD long long InitItemImpl_1403eddf0();      // sub_1403eddf0
    SKD_METHOD void ClearTopicInfos();                  // sub_1403ee170
    SKD_METHOD char ClearSaidOnceInfos();               // sub_1403ee370
    SKD_METHOD long long GetFullNameLength_1403ee3d0(); // sub_1403ee3d0
    SKD_METHOD char* GetFullName_1403ee420();           // sub_1403ee420
    SKD_METHOD unsigned int SetFormEditorID_1403efd20(const char* str); // sub_1403efd20
    SKD_METHOD void Compact();                          // sub_1403f0100
    SKD_METHOD TESTopic* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept;       // sub_1403f0910
    SKD_METHOD void ResetInfoIndexes();                 // sub_1403ee490
    SKD_METHOD bool InsertInfo(TESTopicInfo* child, unsigned int targetId);      // sub_1403ee4f0
    SKD_METHOD void RemoveTopicInfo(TESTopicInfo* item /* src: GUESS (medium) */); // sub_1403ee750
    SKD_METHOD DialogueItem* CreateDialogueItem(Actor* apSpeaker /* name src: FO4_PDB */, Actor* apTarget /* name src: FO4_PDB */, void* item /* src: GUESS (low) */, TESTopic* apPreviousTopic /* name src: FO4_PDB */, Struct_1403ef3c0* apConversationList /* name src: FO4_PDB */); // sub_1403ef230
    SKD_METHOD TESTopicInfo* GetMatchingInfo(Actor* actor /* src: GUESS (medium) (forwarded as the callee's second object argument) */, Actor* extraArg /* src: GUESS (low) (forwarded unchanged to the callee) */);        // sub_1403ef350
    SKD_METHOD TESTopicInfo* GetBestTopicInfo(uint8_t* outHit /* src: GUESS (medium) */, Actor* pointX /* src: GUESS (low) */, Actor* pointY /* src: GUESS (low) */, char queryOnly /* src: GUESS (medium) */, TESTopic* a6, Struct_1403ef3c0* excludeChain__p); // sub_1403ef3c0
    SKD_METHOD bool GetValidTopicInfos(clib::BSTArray<void>* outArr /* src: GUESS (medium) */, bool* outFlag /* src: GUESS (medium) */, Actor* viewerActor /* src: GUESS (medium) */, Actor* speakerActor /* src: GUESS (medium) */, bool allowAll /* src: GUESS (low) */, Struct_1403ef8f0* gateData /* src: GUESS (medium) */, Opaque_1403ef8f0_seen__p* seen__p); // sub_1403ef8f0
    SKD_METHOD TESTopicInfo* GetMatchingInfo(uint8_t* allowMask /* src: GUESS (medium) */, Actor* viewer /* src: GUESS (medium) */, Actor* speaker /* src: GUESS (medium) */);         // sub_1403ef390
    SKD_METHOD void ResetTopics();                      // sub_1403efcb0
    SKD_METHOD bool GetHasSameOwnerQuest(TESTopic* rhs /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_1403efda0
    static SKD_METHOD void* InitSDM();                  // sub_1403efe80
    SKD_METHOD void InsertTopicInfoAt(unsigned int index /* src: GUESS (medium) */, TESTopicInfo* value /* src: GUESS (medium) */);         // sub_1403f02e0
    SKD_METHOD void RefreshFromSourceFiles(TESFile* refreshSource /* src: GUESS (low) */); // sub_1403edf40
    static SKD_METHOD unsigned GetDialogueSubtypeFrom4CC(int key); // sub_1403ee220
    static SKD_METHOD void AddTopicToSortedList(void* item__p, void* list__p, unsigned char flag /* src: GUESS (low) */); // sub_1403ee820
    static SKD_METHOD bool CompareTopics(char* objA /* src: GUESS (low) */, void* objB__p, bool usePriority /* src: GUESS (medium) */); // sub_1403ee9b0
    static SKD_METHOD void KillSDM();              // sub_1403f0080
    SKD_METHOD void InsertTopicInfosAt(unsigned int keepCount /* src: GUESS (low) */, void* src__p); // sub_1403f0420
};

static_assert(sizeof(TESTopic) == 0x60, "TESTopic layout");
static_assert(offsetof(TESTopic, sourceFiles) == 0x08, "TESTopic layout");
static_assert(offsetof(TESTopic, formFlags) == 0x10, "TESTopic layout");
static_assert(offsetof(TESTopic, formID) == 0x14, "TESTopic layout");
static_assert(offsetof(TESTopic, inGameFormFlags) == 0x18, "TESTopic layout");
static_assert(offsetof(TESTopic, formType) == 0x1A, "TESTopic layout");
static_assert(offsetof(TESTopic, pad1B) == 0x1B, "TESTopic layout");
static_assert(offsetof(TESTopic, pad1C) == 0x1C, "TESTopic layout");
// inherit.py: base TESFullName at 0x20 (was offsetof(TESTopic, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(TESTopic, fullName) == 0x28, "TESTopic layout");
static_assert(offsetof(TESTopic, data) == 0x30, "TESTopic layout");
static_assert(offsetof(TESTopic, priorityAndJournalIndex) == 0x34, "TESTopic layout");
static_assert(offsetof(TESTopic, ownerBranch) == 0x38, "TESTopic layout");
static_assert(offsetof(TESTopic, ownerQuest) == 0x40, "TESTopic layout");
static_assert(offsetof(TESTopic, topicInfos) == 0x48, "TESTopic layout");
static_assert(offsetof(TESTopic, numTopicInfos) == 0x50, "TESTopic layout");
static_assert(offsetof(TESTopic, firstFileOffset) == 0x54, "TESTopic layout");
static_assert(offsetof(TESTopic, formEditorID) == 0x58, "TESTopic layout");
