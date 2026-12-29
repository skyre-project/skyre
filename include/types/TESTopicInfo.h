// TESTopicInfo -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESTopicInfo/TESTopicInfo.cpp, src/shared/tesforms/TESTopicInfo/TESTopicInfo_p2.cpp, src/shared/tesforms/TESTopicInfo/TESTopicInfo_p3.cpp, src/shared/tesforms/TESTopicInfo/TESTopicInfo_p4.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/TESForm.h"

struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct TESTopic;
struct TESTopicInfo;

struct BGSLoadFormBuffer;  // classhdr: method type
struct Opaque_1403f2630_outStr__p;  // classhdr: method type
struct BGSSoundOutput;  // classhdr: method type
struct Actor;  // classhdr: method type
struct Opaque_1403f2bb0_topicKey;  // classhdr: method type
struct Opaque_1403f3060_node;  // classhdr: method type
struct TESTopicKeyEntry;  // classhdr: method type
struct TESTopicInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESTopicInfo* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(TESTopicInfo* self);
    /* 002 */ void (*ClearDataComponent)(TESTopicInfo* self);
    /* 003 */ void (*CopyComponent)(TESTopicInfo* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(TESTopicInfo* self);
    /* 005 */ void (*ClearData)(TESTopicInfo* self);
    /* 006 */ bool (*Load)(TESTopicInfo* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(TESTopicInfo* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(TESTopicInfo* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(TESTopicInfo* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(TESTopicInfo* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(TESTopicInfo* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(TESTopicInfo* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(TESTopicInfo* self, void* buf);
    /* 00E */ void (*SaveGame)(TESTopicInfo* self, void* buf);
    /* 00F */ void (*LoadGame)(TESTopicInfo* self, void* buf);
    /* 010 */ void (*InitLoadGame)(TESTopicInfo* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(TESTopicInfo* self, void* buf);
    /* 012 */ void (*Revert)(TESTopicInfo* self, void* buf);
    /* 013 */ void (*InitItemImpl)(TESTopicInfo* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(TESTopicInfo* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(TESTopicInfo* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(TESTopicInfo* self);
    /* 018 */ bool (*GetRandomAnim)(TESTopicInfo* self);
    /* 019 */ bool (*GetPlayable)(TESTopicInfo* self);
    /* 01A */ bool (*IsHeadingMarker)(TESTopicInfo* self);
    /* 01B */ bool (*GetDangerous)(TESTopicInfo* self);
    /* 01C */ bool (*QHasCurrents)(TESTopicInfo* self);
    /* 01D */ bool (*GetObstacle)(TESTopicInfo* self);
    /* 01E */ bool (*QIsLODLandObject)(TESTopicInfo* self);
    /* 01F */ bool (*GetOnLocalMap)(TESTopicInfo* self);
    /* 020 */ bool (*GetMustUpdate)(TESTopicInfo* self);
    /* 021 */ void (*SetOnLocalMap)(TESTopicInfo* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(TESTopicInfo* self);
    /* 023 */ void (*SetDelete)(TESTopicInfo* self, bool set);
    /* 024 */ void (*SetAltered)(TESTopicInfo* self, bool set);
    /* 025 */ void (*SaveObjectBound)(TESTopicInfo* self);
    /* 026 */ void (*LoadObjectBound)(TESTopicInfo* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(TESTopicInfo* self);
    /* 028 */ bool (*IsObject)(TESTopicInfo* self);
    /* 029 */ bool (*IsMagicItem)(TESTopicInfo* self);
    /* 02A */ bool (*IsWater)(TESTopicInfo* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(TESTopicInfo* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(TESTopicInfo* self);
    /* 02D */ uint32_t (*GetRefCount)(TESTopicInfo* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(TESTopicInfo* self, void* tag);
    /* 02F */ void (*Copy)(TESTopicInfo* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(TESTopicInfo* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(TESTopicInfo* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(TESTopicInfo* self);
    /* 033 */ bool (*SetFormEditorID)(TESTopicInfo* self, const char* str);
    /* 034 */ bool (*IsParentForm)(TESTopicInfo* self);
    /* 035 */ bool (*IsParentFormTree)(TESTopicInfo* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(TESTopicInfo* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(TESTopicInfo* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(TESTopicInfo* self);
    /* 03A */ bool (*QAvailableInGame)(TESTopicInfo* self);
};
static_assert(sizeof(TESTopicInfo_vtbl) == 0x1D8, "TESTopicInfo vtable");

struct TESTopicInfo : public TESForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESTopicInfo();                     // slot 000
    virtual SKD_METHOD void InitializeData() override;  // slot 004  sub_1403f2180
    virtual SKD_METHOD void ClearData() override;       // slot 005  sub_1403f22c0
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1403f1550
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00F  sub_1403f3150
    virtual SKD_METHOD void Revert(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 012  sub_1403f3180
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_1403f1b90
    virtual int GetFormDetailedString(char* buf /* src: GUESS (high) */, unsigned int bufLen /* src: GUESS (high) */) override; // slot 016  retail: sub_1403f25e0
    virtual SKD_METHOD void SetAltered(bool a2) override; // slot 024  sub_1403f2490
    virtual bool BelongsInGroup(void* form, bool allowParentGroups, bool currentOnly) override; // slot 030  retail: sub_1403f24f0
    virtual void CreateGroupData(FORM* form, FORM_GROUP* group) override; // slot 031  retail: sub_1403f2590

    // flat union member was: const TESTopicInfo_vtbl* vtbl;                // classhdr: vtable access

    TESTopic* parentTopic;                    // 20
    TESTopicInfo* dataInfo;                   // 28
    clib::TESCondition objConditions;         // 30  TESCondition
    uint16_t infoIndex;                       // 38  std::uint16_t
    bool saidOnce;                            // 3A
    uint8_t favorLevel;                       // 3B  REX::TEnumSet<FavorLevel, std::uint8_t>
    clib::TOPIC_INFO_DATA data;               // 3C  TOPIC_INFO_DATA
    uint32_t fileOffset;                      // 40  std::uint32_t
    uint32_t lockOwningThread;                // 44  std::uint32_t  // src: GUESS (confidence: high) +0x44 (old: unk44)
    uint32_t lockCount;                       // 48  std::uint32_t  // src: GUESS (confidence: high) +0x48 (old: unk48)
    uint32_t pad4C;                           // 4C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESTopicInfo* Construct();               // sub_1403f11f0
    SKD_METHOD void** Destruct();                       // sub_1403f1340
    SKD_METHOD unsigned int BelongsInGroup(int* groupForm /* src: GUESS (medium) */, bool allowParents /* src: GUESS (medium) */);           // sub_1403f24f0
    SKD_METHOD TESTopicInfo* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1403f45f0
    SKD_METHOD char** GetResponseList(char** apList /* name src: FO4_PDB */); // sub_1403f3300
    SKD_METHOD void GetInfoDisplayText(Opaque_1403f2630_outStr__p* outStr__p, bool abFirstOnly /* name src: FO4_PDB */); // sub_1403f2630
    SKD_METHOD long long GetFavorSkillBonus();          // sub_1403f28a0
    SKD_METHOD BGSSoundOutput* BSTHashMap_Find();         // sub_1403f2930
    SKD_METHOD void SetFlag0x2000Bit(BGSSoundOutput* set /* src: GUESS (medium) */); // sub_1403f29c0
    SKD_METHOD char CheckConditions(Actor* subjectActor /* src: GUESS (low) */, Actor* objectActor /* src: GUESS (low) */); // sub_1403f2a70
    SKD_METHOD bool EvaluateConditions(char* pout /* src: GUESS (low) */, Actor* a /* src: GUESS (low) */, Actor* b /* src: GUESS (low) */); // sub_1403f2b00
    SKD_METHOD void NotifyTopicInfoChanged(int mode /* src: GUESS (low) */, Opaque_1403f2bb0_topicKey* topicKey /* src: GUESS (low) */, char background /* src: GUESS (medium) */); // sub_1403f2bb0
    SKD_METHOD void sub_1403f3060(Opaque_1403f3060_node* node /* src: GUESS (medium) */); // sub_1403f3060
    SKD_METHOD void ClearResponseData() noexcept;       // sub_1403f4130
    SKD_METHOD void ClearEntryArray();                  // sub_1403f42b0
    SKD_METHOD void ClearEntryArray_1403f4370() noexcept; // sub_1403f4370
    SKD_METHOD TESTopicKeyEntry* sub_1403f4a40();       // sub_1403f4a40
    SKD_METHOD unsigned int RemoveDataInfo(unsigned long long* key /* src: GUESS (medium) */); // sub_1403f5740
    SKD_METHOD void UpdateFormKeyMapping(unsigned long long value /* src: GUESS (low) */); // sub_1403f5a10
    SKD_METHOD void UpdateInfoLookupEntry(unsigned long long value /* src: GUESS (medium) */); // sub_1403f5b80
    static SKD_METHOD void KillSDM();                   // sub_1403f1380
    SKD_METHOD void AddValueToKeyedList(void* value__p); // sub_1403f2f20
    SKD_METHOD long long RemoveKeyEntry();              // sub_1403f31b0
    static SKD_METHOD void ClearResponseNodes();        // sub_1403f3710
    SKD_METHOD void ReleaseOwnedRefs();                 // sub_1403f44a0
    SKD_METHOD unsigned int Erase(unsigned long long* key /* src: GUESS (medium) */); // sub_1403f5850
    SKD_METHOD unsigned long long LookupLockedMapping(); // sub_1405ed570
    __declspec(noinline) void ClearResponseData_1403f41f0() noexcept;  // sub_1403f41f0
    SKD_METHOD void SetInfoIndex(unsigned short b);     // sub_1403f2620
    SKD_METHOD void StartScene(void* ctx__p);           // sub_1403f4800
};

static_assert(sizeof(TESTopicInfo) == 0x50, "TESTopicInfo layout");
static_assert(offsetof(TESTopicInfo, sourceFiles) == 0x08, "TESTopicInfo layout");
static_assert(offsetof(TESTopicInfo, formFlags) == 0x10, "TESTopicInfo layout");
static_assert(offsetof(TESTopicInfo, formID) == 0x14, "TESTopicInfo layout");
static_assert(offsetof(TESTopicInfo, inGameFormFlags) == 0x18, "TESTopicInfo layout");
static_assert(offsetof(TESTopicInfo, formType) == 0x1A, "TESTopicInfo layout");
static_assert(offsetof(TESTopicInfo, pad1B) == 0x1B, "TESTopicInfo layout");
static_assert(offsetof(TESTopicInfo, pad1C) == 0x1C, "TESTopicInfo layout");
static_assert(offsetof(TESTopicInfo, parentTopic) == 0x20, "TESTopicInfo layout");
static_assert(offsetof(TESTopicInfo, dataInfo) == 0x28, "TESTopicInfo layout");
static_assert(offsetof(TESTopicInfo, objConditions) == 0x30, "TESTopicInfo layout");
static_assert(offsetof(TESTopicInfo, infoIndex) == 0x38, "TESTopicInfo layout");
static_assert(offsetof(TESTopicInfo, saidOnce) == 0x3A, "TESTopicInfo layout");
static_assert(offsetof(TESTopicInfo, favorLevel) == 0x3B, "TESTopicInfo layout");
static_assert(offsetof(TESTopicInfo, data) == 0x3C, "TESTopicInfo layout");
static_assert(offsetof(TESTopicInfo, fileOffset) == 0x40, "TESTopicInfo layout");
static_assert(offsetof(TESTopicInfo, lockOwningThread) == 0x44, "TESTopicInfo layout");
static_assert(offsetof(TESTopicInfo, lockCount) == 0x48, "TESTopicInfo layout");
static_assert(offsetof(TESTopicInfo, pad4C) == 0x4C, "TESTopicInfo layout");
