// NavMeshInfoMap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/NavMeshInfoMap/NavMeshInfoMap.cpp, src/shared/pathfinding/NavMeshInfoMap/NavMeshInfoMap_p2.cpp, src/shared/pathfinding/NavMeshInfoMap/NavMeshInfoMap_p4.cpp;
// keep it in step with the class file.
// REAL BASES: TESForm at 00, BSNavmeshInfoMap at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESForm=0, BSNavmeshInfoMap=20
// inherit.py: was __vftable_BSNavmeshInfoMap_ -> the vtable pointer of base BSNavmeshInfoMap at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESForm.h"
#include "types/BSNavmeshInfoMap.h"

struct BSNavmeshInfo;
struct BaseFormComponent;
struct TESBoundObject;
struct TESFile;
struct TESForm;
struct TESObjectREFR;
struct NavMeshInfoMap;

struct Struct_1407b5a30;  // classhdr: method type
struct TESWorldSpace;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct Struct_1404c4160;  // classhdr: method type
struct NavMeshInfoMap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NavMeshInfoMap* self, unsigned int flags);
    /* 001 */ void (*InitializeDataComponent)(NavMeshInfoMap* self);
    /* 002 */ void (*ClearDataComponent)(NavMeshInfoMap* self);
    /* 003 */ void (*CopyComponent)(NavMeshInfoMap* self, BaseFormComponent* rhs);
    /* 004 */ void (*InitializeData)(NavMeshInfoMap* self);
    /* 005 */ void (*ClearData)(NavMeshInfoMap* self);
    /* 006 */ bool (*Load)(NavMeshInfoMap* self, TESFile* mod);
    /* 007 */ bool (*LoadPartial)(NavMeshInfoMap* self, TESFile* mod);
    /* 008 */ bool (*LoadEdit)(NavMeshInfoMap* self, TESFile* mod);
    /* 009 */ TESForm* (*CreateDuplicateForm)(NavMeshInfoMap* self, bool createEditorID, void* copyMap);
    /* 00A */ bool (*AddChange)(NavMeshInfoMap* self, uint32_t changeFlags);
    /* 00B */ void (*RemoveChange)(NavMeshInfoMap* self, uint32_t changeFlags);
    /* 00C */ bool (*FindInFileFast)(NavMeshInfoMap* self, TESFile* mod);
    /* 00D */ bool (*CheckSaveGame)(NavMeshInfoMap* self, void* buf);
    /* 00E */ void (*SaveGame)(NavMeshInfoMap* self, void* buf);
    /* 00F */ void (*LoadGame)(NavMeshInfoMap* self, void* buf);
    /* 010 */ void (*InitLoadGame)(NavMeshInfoMap* self, void* buf);
    /* 011 */ void (*FinishLoadGame)(NavMeshInfoMap* self, void* buf);
    /* 012 */ void (*Revert)(NavMeshInfoMap* self, void* buf);
    /* 013 */ void (*InitItemImpl)(NavMeshInfoMap* self);
    /* 014 */ TESFile* (*GetDescriptionOwnerFile)(NavMeshInfoMap* self);
    /* 015 */ void* GetSavedFormType;
    /* 016 */ void (*GetFormDetailedString)(NavMeshInfoMap* self, char* buf, uint32_t bufLen);
    /* 017 */ bool (*GetKnown)(NavMeshInfoMap* self);
    /* 018 */ bool (*GetRandomAnim)(NavMeshInfoMap* self);
    /* 019 */ bool (*GetPlayable)(NavMeshInfoMap* self);
    /* 01A */ bool (*IsHeadingMarker)(NavMeshInfoMap* self);
    /* 01B */ bool (*GetDangerous)(NavMeshInfoMap* self);
    /* 01C */ bool (*QHasCurrents)(NavMeshInfoMap* self);
    /* 01D */ bool (*GetObstacle)(NavMeshInfoMap* self);
    /* 01E */ bool (*QIsLODLandObject)(NavMeshInfoMap* self);
    /* 01F */ bool (*GetOnLocalMap)(NavMeshInfoMap* self);
    /* 020 */ bool (*GetMustUpdate)(NavMeshInfoMap* self);
    /* 021 */ void (*SetOnLocalMap)(NavMeshInfoMap* self, bool set);
    /* 022 */ bool (*GetIgnoredBySandbox)(NavMeshInfoMap* self);
    /* 023 */ void (*SetDelete)(NavMeshInfoMap* self, bool set);
    /* 024 */ void (*SetAltered)(NavMeshInfoMap* self, bool set);
    /* 025 */ void (*SaveObjectBound)(NavMeshInfoMap* self);
    /* 026 */ void (*LoadObjectBound)(NavMeshInfoMap* self, TESFile* mod);
    /* 027 */ bool (*IsBoundObject)(NavMeshInfoMap* self);
    /* 028 */ bool (*IsObject)(NavMeshInfoMap* self);
    /* 029 */ bool (*IsMagicItem)(NavMeshInfoMap* self);
    /* 02A */ bool (*IsWater)(NavMeshInfoMap* self);
    /* 02B */ TESObjectREFR* (*AsReference1)(NavMeshInfoMap* self);
    /* 02C */ TESObjectREFR* (*AsReference2)(NavMeshInfoMap* self);
    /* 02D */ uint32_t (*GetRefCount)(NavMeshInfoMap* self);
    /* 02E */ const char* (*GetTextForParsedSubTag)(NavMeshInfoMap* self, void* tag);
    /* 02F */ void (*Copy)(NavMeshInfoMap* self, TESForm* srcForm);
    /* 030 */ bool (*BelongsInGroup)(NavMeshInfoMap* self, void* form, bool allowParentGroups, bool currentOnly);
    /* 031 */ void (*CreateGroupData)(NavMeshInfoMap* self, void* form, void* group);
    /* 032 */ const char* (*GetFormEditorID)(NavMeshInfoMap* self);
    /* 033 */ bool (*SetFormEditorID)(NavMeshInfoMap* self, const char* str);
    /* 034 */ bool (*IsParentForm)(NavMeshInfoMap* self);
    /* 035 */ bool (*IsParentFormTree)(NavMeshInfoMap* self);
    /* 036 */ void* IsFormTypeChild;
    /* 037 */ bool (*Activate)(NavMeshInfoMap* self, TESObjectREFR* targetRef, TESObjectREFR* activatorRef, uint8_t arg3, TESBoundObject* object, int32_t targetCount);
    /* 038 */ void (*SetFormID)(NavMeshInfoMap* self, uint32_t id, bool updateFile);
    /* 039 */ const char* (*GetObjectTypeName)(NavMeshInfoMap* self);
    /* 03A */ bool (*QAvailableInGame)(NavMeshInfoMap* self);
};
static_assert(sizeof(NavMeshInfoMap_vtbl) == 0x1D8, "NavMeshInfoMap vtable");

struct NavMeshInfoMap : public TESForm, public BSNavmeshInfoMap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NavMeshInfoMap();                   // slot 000
    virtual SKD_METHOD bool Load(TESFile* apFile /* name src: FO4_PDB */) override; // slot 006  sub_1404c3b90
    virtual SKD_METHOD void InitItemImpl() override;    // slot 013  sub_1404c4160
    virtual SKD_METHOD void SetAltered(bool set /* src: GUESS (low) */) override; // slot 024  sub_1404c4050

    // flat union member was: const NavMeshInfoMap_vtbl* vtbl;              // classhdr: vtable access

    void* __vftable_BSTSingletonExplicit_;    // 28
    clib::BSTArray<clib::BSTArray<BSNavmeshInfo*>*> allPaths; // 30  BSTArray<BSTArray<const BSNavmeshInfo*>*>
    clib::BSTScatterTable infoToIndexMap;     // 48  BSTHashMap<const BSNavmeshInfo*, std::uint32_t>
    bool updateAll;                           // 78
    uint8_t pad79;                            // 79  std::uint8_t
    uint16_t pad7A;                           // 7A  std::uint16_t
    uint32_t pad7C;                           // 7C  std::uint32_t
    clib::BSTScatterTable infoMap;            // 80  BSTHashMap<std::uint32_t, NavMeshInfo*>
    clib::BSTScatterTable ckNavMeshInfoMap;   // B0  BSTHashMap<std::uint64_t, BSTArray<BSNavmeshInfo*>*>
    clib::BSReadWriteLock mapLock;            // E0  mutable BSReadWriteLock
    bool init;                                // E8
    uint8_t padE9;                            // E9  std::uint8_t
    uint16_t padEA;                           // EA  std::uint16_t
    uint32_t padEC;                           // EC  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NavMeshInfoMap* Construct_1404c3a50();             // sub_1404c3a50
    __declspec(noinline) void Destruct_1404c3b10() noexcept;                         // sub_1404c3b10
    __declspec(noinline) long long GetNavMeshInfoFixID_1404c4e10(unsigned formID /* src: GUESS (medium) */);           // sub_1404c4e10
    __declspec(noinline) long long GetNavmeshInfo_1404c4ed0(unsigned int key /* src: GUESS (high) */);           // sub_1404c4ed0
    __declspec(noinline) void BuildListOfConnectedInfos_1404c5190(char* apNavMeshInfo /* name src: FO4_PDB */, void* a3__p);           // sub_1404c5190
    __declspec(noinline) NavMeshInfoMap* DeletingDtor_1404c78b0(unsigned int flags) noexcept;       // sub_1404c78b0
    SKD_METHOD void RemapKeys(char* visitor /* src: GUESS (medium) */); // sub_1404c45c0
    SKD_METHOD unsigned char Find(unsigned formKey /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */); // sub_1404c4f70
    SKD_METHOD void Remove(unsigned int key /* src: GUESS (medium) */); // sub_1404c5810
    SKD_METHOD long long Clear();                       // sub_1404c59f0
    __declspec(noinline) Struct_1407b5a30* GetCkNavMeshInfo(TESWorldSpace* worldSpace /* src: GUESS (medium) */, unsigned subKey /* src: GUESS (low) */); // sub_1404c6b60
    __declspec(noinline) long long FindCellNavMeshes(TESObjectCELL* cell /* src: GUESS (medium) */); // sub_1404c6c30
    SKD_METHOD __int64 AddFormToKeyList(Struct_1404c4160* srcForm /* src: GUESS (low) */); // sub_1404c6ce0
    SKD_METHOD void RemoveNavMeshInfo(char* info /* src: GUESS (medium) */); // sub_1404c6f30
    SKD_METHOD __int64 GetAllNavMeshInfo_1404c4ff0(clib::BSTArray<void>* results /* src: GUESS (medium) */); // sub_1404c4ff0
    SKD_METHOD void ForEach_1404c5510(void* visitor /* src: GUESS (high) */);        // sub_1404c5510
    SKD_METHOD void AddNavMeshInfo(unsigned* info /* src: GUESS (medium) */); // sub_1404c5630
    SKD_METHOD unsigned char CheckAllNavmeshBoundingBoxes(); // sub_1404c6980
    __declspec(noinline) long long ClearAllPrecomputedPathFlags(); // sub_1404c6a80
    SKD_METHOD __int64 FindNavMeshInfoForCell(TESObjectCELL* cell /* src: GUESS (medium) */); // sub_1404c6ac0
    SKD_METHOD void CheckMap();                         // sub_1404c5d80
};

static_assert(sizeof(NavMeshInfoMap) == 0xF0, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, sourceFiles) == 0x08, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, formFlags) == 0x10, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, formID) == 0x14, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, inGameFormFlags) == 0x18, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, formType) == 0x1A, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, pad1B) == 0x1B, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, pad1C) == 0x1C, "NavMeshInfoMap layout");
// inherit.py: base BSNavmeshInfoMap at 0x20 (was offsetof(NavMeshInfoMap, __vftable_BSNavmeshInfoMap_); `inherit.py verify` checks it)
static_assert(offsetof(NavMeshInfoMap, __vftable_BSTSingletonExplicit_) == 0x28, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, allPaths) == 0x30, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, infoToIndexMap) == 0x48, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, updateAll) == 0x78, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, pad79) == 0x79, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, pad7A) == 0x7A, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, pad7C) == 0x7C, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, infoMap) == 0x80, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, ckNavMeshInfoMap) == 0xB0, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, mapLock) == 0xE0, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, init) == 0xE8, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, padE9) == 0xE9, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, padEA) == 0xEA, "NavMeshInfoMap layout");
static_assert(offsetof(NavMeshInfoMap, padEC) == 0xEC, "NavMeshInfoMap layout");
