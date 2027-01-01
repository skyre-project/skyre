// TESCustomPackageData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESCustomPackageData/TESCustomPackageData.cpp, src/shared/tesforms/TESCustomPackageData/TESCustomPackageData_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESPackageData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESPackageData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESPackageData.h"

struct BGSPackageDataNameMap;
struct IProcedureTreeItem;
struct TESForm;
struct TESPackage;
struct TESPackageData;
struct TESCustomPackageData;

struct TESFile;  // classhdr: method type
struct Struct_14049ed10;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct TESCustomPackageData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESCustomPackageData* self, unsigned int flags);
    /* 001 */ void (*Copy)(TESCustomPackageData* self, TESPackageData* package, TESForm* form);
    /* 002 */ bool (*Compare)(TESCustomPackageData* self, TESPackageData* package);
    /* 003 */ void (*InitItem)(TESCustomPackageData* self, TESForm* form);
    /* 004 */ void (*SaveGame)(TESCustomPackageData* self, void* buf);
    /* 005 */ void (*LoadGame)(TESCustomPackageData* self, void* buf);
};
static_assert(sizeof(TESCustomPackageData_vtbl) == 0x30, "TESCustomPackageData vtable");

struct BGSPackageDataLocation;  // classhdr: method type
struct TESCustomPackageData : public TESPackageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESCustomPackageData();             // slot 000
    virtual void Copy(TESPackageData* package, TESForm* form) override; // slot 001  retail: sub_14049ef00
    virtual void InitItem(TESForm* form) override;      // slot 003  retail: sub_14049f0d0
    virtual void SaveGame(void* buf) override;          // slot 004  retail: sub_14049f340
    virtual void LoadGame(void* buf) override;          // slot 005  retail: sub_14049f350

    // flat union member was: const TESCustomPackageData_vtbl* vtbl;        // classhdr: vtable access

    clib::BGSPackageDataList data;            // 08  BGSPackageDataList
    IProcedureTreeItem* procedureTree;        // 20
    BGSPackageDataNameMap* nameMap;           // 28  BSTSmartPointer<BGSPackageDataNameMap>
    TESPackage* templateParent;               // 30
    uint16_t version;                         // 38  std::uint16_t
    bool alwaysRecheckConditions;             // 3A
    uint8_t pad3B;                            // 3B  std::uint8_t
    uint32_t pad3C;                           // 3C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESCustomPackageData* Construct_14049ecc0(); // sub_14049ecc0
    SKD_METHOD TESCustomPackageData* Construct_14049ed10(TESFile* source /* src: GUESS (low) */, Struct_14049ed10* loadData /* src: GUESS (low) */); // sub_14049ed10
    SKD_METHOD long long Copy_14049ef00(TESPackageData* package, TESForm* form); // sub_14049ef00
    SKD_METHOD long long InitItem_14049f0d0(TESForm* form /* src: COMMONLIB (vtable slot 0x3 InitItem) */); // sub_14049f0d0
    SKD_METHOD long long BuildKeepAnEyeOnProcedureTree(); // sub_14049f360
    SKD_METHOD long long InitKeepAnEyeOnPackageData(TESObjectREFR* srcArg /* src: GUESS (low) */, char* refA__p /* src: GUESS (low) */, char* refB__p /* src: GUESS (low) */); // sub_14049f440
    SKD_METHOD void BuildWarnToLeaveProcedureTree();    // sub_14049f570
    SKD_METHOD void CreateEscortFollowerPackage(char* sourceRef /* src: GUESS (medium) */, char* callback /* src: GUESS (medium) */, float followDistance /* src: GUESS (low) */, float followRadius /* src: GUESS (low) */, bool flagSet /* src: GUESS (low) */, char flagByte /* src: GUESS (low) */); // sub_14049f9a0
    SKD_METHOD TESCustomPackageData* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14049fec0
    SKD_METHOD const char* GetName(void* apPackData__p); // sub_14049f2b0
    SKD_METHOD unsigned char SetName(long long apPackData /* name src: FO4_PDB */, long long acName /* name src: FO4_PDB */); // sub_14049f2f0
    SKD_METHOD void* Destruct();                        // sub_14049ee70
    __declspec(noinline) void InitWarnToLeavePackageData(TESObjectREFR* src /* src: GUESS (medium) */, BGSPackageDataLocation* other /* src: GUESS (medium) */) throw(...); // sub_14049f640
    SKD_METHOD __int64 BuildWaitForDialogueProcedureTree(); // sub_14049f730
    __declspec(noinline) long long InitWaitForDialoguePackageData(); // sub_14049f880
};

static_assert(sizeof(TESCustomPackageData) == 0x40, "TESCustomPackageData layout");
static_assert(offsetof(TESCustomPackageData, data) == 0x08, "TESCustomPackageData layout");
static_assert(offsetof(TESCustomPackageData, procedureTree) == 0x20, "TESCustomPackageData layout");
static_assert(offsetof(TESCustomPackageData, nameMap) == 0x28, "TESCustomPackageData layout");
static_assert(offsetof(TESCustomPackageData, templateParent) == 0x30, "TESCustomPackageData layout");
static_assert(offsetof(TESCustomPackageData, version) == 0x38, "TESCustomPackageData layout");
static_assert(offsetof(TESCustomPackageData, alwaysRecheckConditions) == 0x3A, "TESCustomPackageData layout");
static_assert(offsetof(TESCustomPackageData, pad3B) == 0x3B, "TESCustomPackageData layout");
static_assert(offsetof(TESCustomPackageData, pad3C) == 0x3C, "TESCustomPackageData layout");
