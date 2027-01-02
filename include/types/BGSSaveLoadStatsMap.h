// BGSSaveLoadStatsMap -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSaveLoadStatsMap.cpp, src/shared/tesforms/BGSSaveLoadStatsMap_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiTMap (the family header of NiTMap<ENUM_FORM_ID,BSSimpleList<SavedFormData *> *>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiTMap=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiTMap.h"

struct BSFile;
struct BGSSaveLoadStatsMap;

struct BGSSaveLoadStatsMap_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* hash_function;
    /* 002 */ void* key_eq;
    /* 003 */ void* vf3;
    /* 004 */ void* ClearValue;
    /* 005 */ void* NewItem;
    /* 006 */ void* DeleteItem;
};
static_assert(sizeof(BGSSaveLoadStatsMap_vtbl) == 0x38, "BGSSaveLoadStatsMap vtable");

struct TESForm;  // classhdr: method type
struct Struct_1406397e0;  // classhdr: method type
struct FormSaveRecord;  // classhdr: method type
struct BGSSaveLoadStatsMap : public NiTMap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSSaveLoadStatsMap();              // slot 000
    virtual void hash_function();                                 // slot 001  signature unknown
    virtual void key_eq();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void ClearValue();                                 // slot 004  signature unknown
    virtual void NewItem();                                 // slot 005  signature unknown
    virtual void DeleteItem();                                 // slot 006  signature unknown

    // flat union member was: const BGSSaveLoadStatsMap_vtbl* vtbl;         // classhdr: vtable access

    uint32_t bucketCount;                     // 08  std::uint32_t  // src: GUESS (confidence: high) (number of hash buckets, 37 at start, used as the loop bound over the table)
    unsigned char _pad_C[0x4];
    void* buckets;                            // 10  // src: GUESS (confidence: high) (allocated and zeroed hash bucket table walked by the map)
    int32_t itemCount;                        // 18  std::int32_t  // src: GUESS (confidence: high) (zeroed by the constructor and by RemoveAll after all items are deleted)
    unsigned char _pad_1C[0x4];
    int64_t miscSaveStats;                    // 20  std::int64_t  // src: FO4_PDB (confidence: high) BGSSaveLoadStatsMap::MiscSaveStats (list written under Misc Stats in OutputStats in both games)
    int64_t miscSaveStatsNext;                // 28  std::int64_t  // src: FO4_PDB (confidence: high) BGSSaveLoadStatsMap::MiscSaveStats.m_pkNext (cleared after the list head and before the file pointer in the constructor)
    BSFile* file;                             // 30  // src: FO4_PDB +0x30 (old: unk30)  // type src: FO4_PDB
    int32_t outputStats;                      // 38  std::int32_t  // src: FO4_PDB (confidence: medium) BGSSaveLoadStatsMap::uiOutputStats (old: unk38)
    unsigned char _pad_3C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSSaveLoadStatsMap* Construct(int statsFlags /* src: GUESS (low) */);           // sub_140633270
    SKD_METHOD void Destruct();                         // sub_1406332f0
    SKD_METHOD BGSSaveLoadStatsMap* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140636b80
    SKD_METHOD void OutputSaveLoadStats(int flag /* src: GUESS (low) */); // sub_140633440
    SKD_METHOD long long CloseFile();                   // sub_140633600
    SKD_METHOD void BuildStatsMap();                    // sub_140633c40
    SKD_METHOD void AddUnloadedForm(TESForm* form, unsigned int* saveFlags /* src: GUESS (medium) */); // sub_1406339a0
    SKD_METHOD void OutputStats();                      // sub_140634210
    SKD_METHOD long long SaveForm(TESForm* request /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, Struct_1406397e0* outRecord /* src: GUESS (medium) */); // sub_140635870
    SKD_METHOD unsigned int GetCompressedSize(FormSaveRecord* in /* src: GUESS (medium) */); // sub_140635910
    SKD_METHOD void WriteFile_140635b60(const char* s); // sub_140635b60
    SKD_METHOD void AddMiscSaveStat(const char* name /* src: GUESS (high) */, unsigned int valueA /* src: GUESS (medium) */, unsigned int valueB /* src: GUESS (medium) */); // sub_140635bb0
    SKD_METHOD void AddForm(int itemKind /* src: GUESS (low) */, TESForm* itemForm /* src: GUESS (low) */, unsigned int key, int rawWeight /* src: GUESS (low) */, unsigned int rawCount /* src: GUESS (low) */, int rawSize /* src: GUESS (low) */, unsigned int rawOffset /* src: GUESS (low) */, unsigned int rawLimit /* src: GUESS (low) */, char flagStorage /* src: GUESS (low) */, char flagAvailable /* src: GUESS (low) */); // sub_140633630
};

static_assert(sizeof(BGSSaveLoadStatsMap) == 0x40, "BGSSaveLoadStatsMap layout");
static_assert(offsetof(BGSSaveLoadStatsMap, bucketCount) == 0x08, "BGSSaveLoadStatsMap layout");
static_assert(offsetof(BGSSaveLoadStatsMap, buckets) == 0x10, "BGSSaveLoadStatsMap layout");
static_assert(offsetof(BGSSaveLoadStatsMap, itemCount) == 0x18, "BGSSaveLoadStatsMap layout");
static_assert(offsetof(BGSSaveLoadStatsMap, miscSaveStats) == 0x20, "BGSSaveLoadStatsMap layout");
static_assert(offsetof(BGSSaveLoadStatsMap, miscSaveStatsNext) == 0x28, "BGSSaveLoadStatsMap layout");
static_assert(offsetof(BGSSaveLoadStatsMap, file) == 0x30, "BGSSaveLoadStatsMap layout");
static_assert(offsetof(BGSSaveLoadStatsMap, outputStats) == 0x38, "BGSSaveLoadStatsMap layout");
