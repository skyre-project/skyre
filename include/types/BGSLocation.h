// BGSLocation -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSLocation/BGSLocation.cpp, src/shared/tesforms/BGSLocation/BGSLocation_p2.cpp, src/shared/tesforms/BGSLocation/BGSLocation_p3.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, TESFullName at 20, BGSKeywordForm at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, TESFullName=20, BGSKeywordForm=30
// inherit.py: was __vftable_BGSKeywordForm_ -> the vtable pointer of base BGSKeywordForm at 30
// inherit.py: was __vftable_TESFullName_ -> the vtable pointer of base TESFullName at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/TESFullName.h"
#include "types/BGSKeywordForm.h"

struct BGSKeyword;
struct BGSMusicType;
struct BaseFormComponent;
struct OverrideData;
struct QueuedPromoteLocationReferencesTask;
struct TESBoundObject;
struct TESFaction;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct BGSLocation;

struct BGSSaveFormBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct Struct_1403dd210;  // classhdr: method type
struct BGSLocation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSLocation* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(BGSLocation* self);
    /* 002 */ void (*ClearDataComponent)(BGSLocation* self);
    /* 003 */ void (*CopyComponent)(BGSLocation* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(BGSLocation* self);
    /* 005 */ void (*ClearData)(BGSLocation* self);
    /* 006 */ bool (*Load)(BGSLocation* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(BGSLocation* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(BGSLocation* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(BGSLocation* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(BGSLocation* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(BGSLocation* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(BGSLocation* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(BGSLocation* self, void* buf);
    /* 00E */ void (*SaveGame)(BGSLocation* self, void* buf);
    /* 00F */ void (*LoadGame)(BGSLocation* self, void* buf);
    /* 010 */ void (*InitLoadGame)(BGSLocation* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(BGSLocation* self, void* buf);
    /* 012 */ void (*Revert)(BGSLocation* self, void* buf);
    /* 013 */ void (*InitItemImpl)(BGSLocation* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(BGSLocation* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(BGSLocation* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(BGSLocation* self);
    /* 018 */ bool (*GetRandomAnim)(BGSLocation* self);
    /* 019 */ bool (*GetPlayable)(BGSLocation* self);
    /* 01A */ bool (*IsHeadingMarker)(BGSLocation* self);
    /* 01B */ bool (*GetDangerous)(BGSLocation* self);
    /* 01C */ bool (*QHasCurrents)(BGSLocation* self);
    /* 01D */ bool (*GetObstacle)(BGSLocation* self);
    /* 01E */ bool (*QIsLODLandObject)(BGSLocation* self);
    /* 01F */ bool (*GetOnLocalMap)(BGSLocation* self);
    /* 020 */ bool (*GetMustUpdate)(BGSLocation* self);
    /* 021 */ void (*SetOnLocalMap)(BGSLocation* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(BGSLocation* self);
    /* 023 */ void (*SetDelete)(BGSLocation* self, bool set);
    /* 024 */ void (*SetAltered)(BGSLocation* self, bool set);
    /* 025 */ void (*SaveObjectBound)(BGSLocation* self);
    /* 026 */ void (*LoadObjectBound)(BGSLocation* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(BGSLocation* self);
    /* 028 */ bool (*IsObject)(BGSLocation* self);
    /* 029 */ bool (*IsMagicItem)(BGSLocation* self);
    /* 02A */ bool (*IsWater)(BGSLocation* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(BGSLocation* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(BGSLocation* self);
    /* 02D */ uint32_t (*GetRefCount)(BGSLocation* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(BGSLocation* self, void* tag);
    /* 02F */ void (*Copy)(BGSLocation* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(BGSLocation* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(BGSLocation* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(BGSLocation* self);
    /* 033 */ bool (*SetFormEditorID)(BGSLocation* self, const char* str);
    /* 034 */ bool (*IsParentForm)(BGSLocation* self);
    /* 035 */ bool (*IsParentFormTree)(BGSLocation* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(BGSLocation* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(BGSLocation* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(BGSLocation* self);
    /* 03A */ bool (*QAvailableInGame)(BGSLocation* self);
};
static_assert(sizeof(BGSLocation_vtbl) == 0x1D8, "BGSLocation vtable");

struct BGSLocation : public TESForm, public TESFullName, public BGSKeywordForm {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSLocation();                      // slot 000
    virtual void InitializeDataComponent() override;    // slot 001  (also a name in another base)
    virtual void ClearDataComponent() override;         // slot 002  (also a name in another base)
    virtual void CopyComponent(BaseFormComponent* rhs) override; // slot 003  (also a name in another base)
    virtual void InitializeData() override;             // slot 004  retail: sub_1402984a0
    virtual SKD_METHOD bool Load(TESFile* mod) override; // slot 006  sub_1402984e0
    virtual bool FindInFileFast(TESFile* mod) override; // slot 00C  retail: sub_140299b40
    virtual SKD_METHOD void SaveGame(BGSSaveFormBuffer* a2) override; // slot 00E  sub_14029b860
    virtual SKD_METHOD void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00F  sub_14029b960
    virtual void Revert(BGSLoadFormBuffer* buf) override; // slot 012  retail: sub_14029bb50
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_1402996b0

    // flat union member was: const BGSLocation_vtbl* vtbl;                 // classhdr: vtable access

    BGSLocation* parentLoc;                   // 48
    TESFaction* unreportedCrimeFaction;       // 50
    BGSMusicType* musicType;                  // 58
    uint32_t worldLocMarker;                  // 60  ObjectRefHandle
    float worldLocRadius;                     // 64
    uint32_t horseLocMarker;                  // 68  ObjectRefHandle
    uint32_t pad6C;                           // 6C  std::uint32_t
    clib::BSTArray<clib::SpecialRefData> specialRefs; // 70  BSTArray<SpecialRefData>
    clib::BSTArray<clib::UniqueNPCData> uniqueNPCs; // 88  BSTArray<UniqueNPCData>
    OverrideData* overrideData;               // A0
    QueuedPromoteLocationReferencesTask* promoteRefsTask; // A8  NiPointer<QueuedPromoteLocationReferencesTask>
    clib::BSTArray<uint32_t> promotedRefs;    // B0  BSTArray<ObjectRefHandle>
    int32_t loadedCount;                      // C8  volatile std::int32_t
    uint32_t fileOffset;                      // CC  std::uint32_t
    clib::BSTArray<void> keywordData;         // D0  BSTArray<KEYWORD_DATA>
    uint32_t lastChecked;                     // E8  std::uint32_t
    bool cleared;                             // EC
    bool everCleared;                         // ED
    uint16_t padEE;                           // EE  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* Construct();                       // sub_1402980f0
    SKD_METHOD unsigned int FindInFileFast_140299b40(TESFile* mod); // sub_140299b40
    SKD_METHOD float GetKeywordData(BGSKeyword* key /* src: GUESS (medium) */);      // sub_14029a6f0
    SKD_METHOD int GetRefTypeFlagValueCount(void* key, int bit, unsigned char flag4, int* outTotal, char checkSub6, int cellId /* src: GUESS (medium) */); // sub_14029a870
    SKD_METHOD unsigned char CheckLocationCleared(unsigned int checkKey /* src: GUESS (medium) */, bool forceRecheck /* src: GUESS (medium) */); // sub_14029a9c0
    SKD_METHOD BGSLocation* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14029cd00
    SKD_METHOD void AppendUniqueNPCRecords(Struct_1403dd210* ctx /* src: GUESS (low) */); // sub_1403dd210
    SKD_METHOD void SetKeywordData(BGSKeyword* key /* src: GUESS (high) */, float value /* src: GUESS (high) */); // sub_14029a750
    SKD_METHOD char FinishLoadingLocation(clib::BSTArray<void>* dst /* src: GUESS (medium) */); // sub_14029bd10
    SKD_METHOD void Reset();                            // sub_14029c850
    SKD_METHOD void* Destruct();                        // sub_140298250
    __declspec(noinline) bool LoadPersistentRefChunk(clib::BSTArray<void>* aOutArray /* name src: FO4_PDB */); // sub_140299ca0
    SKD_METHOD unsigned int LoadLocation();                   // sub_14029a0d0
    SKD_METHOD void UnloadLocation();                   // sub_14029a270
    SKD_METHOD void FinishLoadingLocation();            // sub_14029a380
    SKD_METHOD unsigned char HasRefType(BGSKeyword* key /* src: GUESS (medium) */, unsigned int* outCount /* src: GUESS (medium) */);           // sub_14029a4d0
    SKD_METHOD unsigned char IsRefAtLocation(TESObjectREFR* ref /* src: GUESS (medium) */, char useEditorLocation /* src: GUESS (low) */);   // sub_14029a690
    SKD_METHOD void AddSpecialRef(TESObjectREFR* refr /* src: GUESS (medium) */);         // sub_14029abb0
    SKD_METHOD void SendLocationClearedEvent();         // sub_14029bc00
    static SKD_METHOD TESFaction* GetUnreportedCrimeFactionForRef(TESObjectREFR* self); // sub_14029b350
    static SKD_METHOD void FillUnloadedRefDataForRef(TESObjectREFR* ref /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */); // sub_14029a430
    static SKD_METHOD char IsRefDisabled(unsigned int formId /* src: GUESS (high) */); // sub_14029ade0
    static SKD_METHOD bool IsRefDead(unsigned id /* src: GUESS (medium) */); // sub_14029af60
    static SKD_METHOD bool IsRefDestroyed(int formID /* src: GUESS (medium) */); // sub_14029b070
    static SKD_METHOD void SetRefMetaData(int key /* src: GUESS (medium) */, long long val /* src: GUESS (medium) */); // sub_14029b160
    static SKD_METHOD void SetPluginLocData(unsigned* key /* src: GUESS (medium) */, int flag /* src: GUESS (medium) */); // sub_14029b390
    static SKD_METHOD void KillSDM();                   // sub_14029b780
    SKD_METHOD void Revert_14029bb50(const BGSLoadFormBuffer* loadBuffer /* src: GUESS (high) */); // sub_14029bb50
    static SKD_METHOD void SetRefMetaDataFlag(unsigned key, unsigned bit, bool set); // sub_14029b1f0
    SKD_METHOD void SetLocationCleared_99c40(bool isCleared /* src: GUESS (high) */);        // sub_140299c40
    static SKD_METHOD void SetRefMetaDataSeenTime(int a, unsigned b); // sub_14029b2b0
};

static_assert(sizeof(BGSLocation) == 0xF0, "BGSLocation layout");
static_assert(offsetof(BGSLocation, sourceFiles) == 0x08, "BGSLocation layout");
static_assert(offsetof(BGSLocation, formFlags) == 0x10, "BGSLocation layout");
static_assert(offsetof(BGSLocation, formID) == 0x14, "BGSLocation layout");
static_assert(offsetof(BGSLocation, inGameFormFlags) == 0x18, "BGSLocation layout");
static_assert(offsetof(BGSLocation, formType) == 0x1A, "BGSLocation layout");
static_assert(offsetof(BGSLocation, pad1B) == 0x1B, "BGSLocation layout");
static_assert(offsetof(BGSLocation, pad1C) == 0x1C, "BGSLocation layout");
// inherit.py: base TESFullName at 0x20 (was offsetof(BGSLocation, __vftable_TESFullName_); `inherit.py verify` checks it)
static_assert(offsetof(BGSLocation, fullName) == 0x28, "BGSLocation layout");
// inherit.py: base BGSKeywordForm at 0x30 (was offsetof(BGSLocation, __vftable_BGSKeywordForm_); `inherit.py verify` checks it)
static_assert(offsetof(BGSLocation, keywords) == 0x38, "BGSLocation layout");
static_assert(offsetof(BGSLocation, numKeywords) == 0x40, "BGSLocation layout");
static_assert(offsetof(BGSLocation, pad14) == 0x44, "BGSLocation layout");
static_assert(offsetof(BGSLocation, parentLoc) == 0x48, "BGSLocation layout");
static_assert(offsetof(BGSLocation, unreportedCrimeFaction) == 0x50, "BGSLocation layout");
static_assert(offsetof(BGSLocation, musicType) == 0x58, "BGSLocation layout");
static_assert(offsetof(BGSLocation, worldLocMarker) == 0x60, "BGSLocation layout");
static_assert(offsetof(BGSLocation, worldLocRadius) == 0x64, "BGSLocation layout");
static_assert(offsetof(BGSLocation, horseLocMarker) == 0x68, "BGSLocation layout");
static_assert(offsetof(BGSLocation, pad6C) == 0x6C, "BGSLocation layout");
static_assert(offsetof(BGSLocation, specialRefs) == 0x70, "BGSLocation layout");
static_assert(offsetof(BGSLocation, uniqueNPCs) == 0x88, "BGSLocation layout");
static_assert(offsetof(BGSLocation, overrideData) == 0xA0, "BGSLocation layout");
static_assert(offsetof(BGSLocation, promoteRefsTask) == 0xA8, "BGSLocation layout");
static_assert(offsetof(BGSLocation, promotedRefs) == 0xB0, "BGSLocation layout");
static_assert(offsetof(BGSLocation, loadedCount) == 0xC8, "BGSLocation layout");
static_assert(offsetof(BGSLocation, fileOffset) == 0xCC, "BGSLocation layout");
static_assert(offsetof(BGSLocation, keywordData) == 0xD0, "BGSLocation layout");
static_assert(offsetof(BGSLocation, lastChecked) == 0xE8, "BGSLocation layout");
static_assert(offsetof(BGSLocation, cleared) == 0xEC, "BGSLocation layout");
static_assert(offsetof(BGSLocation, everCleared) == 0xED, "BGSLocation layout");
static_assert(offsetof(BGSLocation, padEE) == 0xEE, "BGSLocation layout");
