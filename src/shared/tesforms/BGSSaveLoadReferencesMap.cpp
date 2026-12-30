// BGSSaveLoadReferencesMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadReferencesMap.h
#include "types/BGSSaveLoadReferencesMap.h"
#include "types/_nested.h"
#include <stdint.h>
#include <stddef.h>
#include "scatter_table_erase.h"
#include "types/TESForm.h"
#include "types/TESWorldSpace.h"
#include "types/Struct_1401fb790.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectCELL.h"
#include <string.h>
#include "types/BGSSaveLoadGame.h"
#include "global_names.h"  // global names
#include "record_of.h"
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
namespace {
struct Entry_14061b640 {
    unsigned key;
    unsigned pad;
    Entry_14061b640* next;
};
}
// Teardown of two entry arrays (self+0x28 / self+0x88) and self+0x30 sub-object.
namespace {
// Struct_140631870_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140631870_entries_2 {
    unsigned char _pad_0[0x4];
    unsigned char mappedValue[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140631870_entries_2) == 0x8, "Struct_140631870_entries_2 layout");
}
namespace {
// Struct_140631870_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140631870_obj {
    unsigned char _pad_0[0x8];
    unsigned char elementArray[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140631870_obj) == 0x10, "Struct_140631870_obj layout");
}
namespace {
// Struct_140631870_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140631870_records {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140631870_records) == 0x18, "Struct_140631870_records layout");
}
namespace {
// Struct_140631870_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140631870_entries {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140631870_entries) == 0x10, "Struct_140631870_entries layout");
}
namespace {
// Struct_140631870_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140631870_self {
    unsigned char _pad_0[0xC];
    int firstCapacity;                          // 0C  src: GUESS (medium)
    int firstFreeCount;                          // 10  src: GUESS (medium)
    int firstLastFreeIndex;                          // 14  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    void* entries;                        // 28  src: GUESS (low)
    unsigned char cellArrayMap[0x3C];          // 30  src: GUESS (medium)
    int thirdCapacity;                          // 6C  src: GUESS (medium)
    int thirdFreeCount;                          // 70  src: GUESS (medium)
    int thirdLastFreeIndex;                          // 74  src: GUESS (medium)
    unsigned char _pad_78[0x10];
    void* records;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140631870_self) == 0x90, "Struct_140631870_self layout");
}
extern "C" long long BGSCellNumericIDArrayMap_Clear(void*);  // 1406313e0
extern "C" void ElementArray_Clear(void*);  // 140632490
extern "C" void BSTScatterTable_NoOpFunctor(void*, void*);  // 140294250
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned int TESWorldSpace_GetKeyForWorldCoord(void* pos);  // 14030e860
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// 140ce2570
namespace {
struct ArrayU32 {
    uint32_t* data;
    uint64_t unk08;
    uint32_t size;
};

struct InnerEntry {
    uint32_t key;
    uint32_t pad;
    ArrayU32* val;
    InnerEntry* next;
};

struct InnerTable {
    uint64_t pad00;
    uint32_t pad08;
    uint32_t mask;
    uint64_t pad10;
    InnerEntry* sentinel;
    uint64_t pad20;
    InnerEntry* entries;
};

struct OuterEntry {
    uint32_t key;
    uint32_t pad;
    InnerTable* val;
    OuterEntry* next;
};

struct OuterObj {
    char pad00[0x6C];
    uint32_t mask;
    uint64_t pad70;
    OuterEntry* sentinel;
    uint64_t pad80;
    OuterEntry* entries;
};
}
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" void BGSConstructFormsInAllFilesMap_AddReference_fb910(Struct_1401fb790* self, char* form, unsigned int p3, unsigned int p4);  // 1401fb910
extern "C" void BGSConstructFormsInAllFilesMap_AddReference_fba60(Struct_1401fb790* self, char* p2, unsigned int p3, unsigned int p4, unsigned int p5, unsigned int p6);  // 1401fba60
extern "C" unsigned int TESObjectCELL_GetDataX(char* a);  // 1402bc620
extern "C" unsigned int TESObjectCELL_GetDataY(char* a);  // 1402bc640
extern "C" char BGSSaveLoadChangesMap_GetChanges(char* self, int key, void* arg);  // 1406132c0
extern "C" void SaveGameWarning(void* a, ...);  // 140614100
extern "C" unsigned char BGSSaveLoadGame_LoadForm_160b0(__int64 self, TESObjectREFR* a2);  // 1406160b0
extern "C" unsigned char ReferenceInitialData_GetOriginalLocationCellAndWorld(char* self, void** a2, void** a3);  // 140620450
extern "C" int BGSSaveLoadInitialData_GetInitialDataType(unsigned int a1, unsigned int a2, int a3);  // 1406205b0
extern "C" long long BGSSaveLoadInitialData_LoadInitialDataStruct_208f0(void* a1, int a2, void* a3);  // 1406208f0
extern "C" TESObjectREFR* BGSSaveLoadInitialData_CreateReference(unsigned a1, char* a2, TESObjectREFR* a3);  // 1406218e0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a1);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a1);  // 140ce0f30
// 1415a743c
namespace {
using scatter::Entry;

typedef unsigned int FormID;

struct ReferenceList {  // BSTArray<FormID>
    FormID* ids;
    unsigned long long capacity;
    unsigned int size;

    __forceinline ~ReferenceList() {
        if (ids) {
            BSTArrayHeapAllocator_Deallocate((void**)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
    __forceinline void operator delete(void* p) { ((void (*)(void* p, size_t size))operator_delete_sized)(p, 0x18); }
};

struct HashMap {
    void* unk00;
    clib::BSTScatterTableBody table;
};

// src: FO4_PDB (BGSSaveLoadReferencesMap)
struct ReferencesMap {
    HashMap moved;
    HashMap interiors;  // form ID of the cell -> ReferenceList*
    HashMap worldspaces;  // form ID of the worldspace -> map of its cells, by coordinates
};
static_assert(offsetof(ReferencesMap, worldspaces.table.entries) == 0x88, "retail layout");

struct SavedChanges {
    int flags;
    char* data;  // null: there is no buffer
};

#pragma pack(push, 4)
struct InitialData {  // of a reference that is created or moved; src: GUESS (medium)
    char unk00[8];
    FormID place;  // cell or worldspace
    int cellX;
    int cellY;
    float location[3];
    float angle[3];
    unsigned int unk2C;
};
#pragma pack(pop)
static_assert(sizeof(InitialData) == 0x30, "retail layout");

const unsigned short kInteriorCell = 1;  // src: COMMONLIB (TESObjectCELL::Flag)
const unsigned int kKeyedByFormID = 1u << 13;  // a form flag; src: GUESS (low) (only what it does here)

__forceinline unsigned int Hash(FormID key) {
    unsigned int hash;
    ((void (*)(unsigned* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hash, key);
    return hash;
}

__forceinline clib::BSTScatterTableBody* FindWorldspace(const clib::BSTScatterTableBody* worldspaces, FormID id) {
    typedef Entry<FormID, HashMap*> Worldspace;
    const unsigned int hash = Hash(id);
    const Worldspace* const entries = (const Worldspace*)worldspaces->entries;
    if (!entries)
        return nullptr;
    const Worldspace* entry = &entries[hash & (worldspaces->capacity - 1)];
    if (!entry->next)
        return nullptr;
    do {
        if (entry->key == id)
            return entry->value ? &entry->value->table : nullptr;
        entry = entry->next;
    } while (entry != worldspaces->sentinel);
    return nullptr;
}

__forceinline ReferenceList* TakeList(clib::BSTScatterTableBody* cells, unsigned int key) {
    typedef Entry<unsigned int, ReferenceList*> Cell;
    ReferenceList* list = nullptr;
    scatter::Erase<Cell>(cells, Hash(key), [key](const Cell& cell) { return cell.key == key; }, [&list](Cell& cell) { list = cell.value; });
    return list;
}

__forceinline void LoadReference(FormID id, Struct_1401fb790* loaded) {
    enum { kCreated = 5,
           kMoved = 6 };  // src: GUESS (high) (what the messages below say)
    const unsigned int kReferenceForm = 0x3D;  // src: COMMONLIB (FormType::Reference)
    SavedChanges changes = {};
    if (!BGSSaveLoadChangesMap_GetChanges((char*)pSaveLoadGame->changesMap, (int)id, &changes))
        return;
    const int type = BGSSaveLoadInitialData_GetInitialDataType(id, kReferenceForm, changes.flags);
    if (type != kCreated && type != kMoved) {
        SaveGameWarning("Ref %08X is in the references map but is neither a created reference or a moved reference", id);
        return;
    }
    if (!changes.data) {
        SaveGameWarning("Ref %08X is in the references map but there is no unloaded buffer for it in the changes map", id);
        return;
    }
    InitialData initial;
    memset(initial.location, 0, sizeof(initial.location) + sizeof(initial.angle));
    BGSSaveLoadInitialData_LoadInitialDataStruct_208f0(&changes.data, type, &initial);
    if (type == kCreated) {
        TESObjectREFR* const reference = BGSSaveLoadInitialData_CreateReference(id, (char*)&initial, nullptr);
        if (reference)
            BGSSaveLoadGame_LoadForm_160b0((__int64)pSaveLoadGame, reference);
        return;
    }
    TESObjectCELL* cell = nullptr;
    TESWorldSpace* world = nullptr;
    if (!ReferenceInitialData_GetOriginalLocationCellAndWorld((char*)&initial, (void**)&cell, (void**)&world))
        SaveGameWarning("CELLS: Could not find cell or worldspace %08X for moved reference %08X", initial.place, id);
    else if (cell)
        BGSConstructFormsInAllFilesMap_AddReference_fb910(loaded, (char*)cell, id, 0);
    else
        BGSConstructFormsInAllFilesMap_AddReference_fba60(loaded, (char*)world, initial.cellX, initial.cellY, id, 0);
}
}
struct TESForm;
struct TESObjectCELL;
struct TESObjectREFR;
struct Opaque_140632000_changeCtx;
extern "C" char DAT_14190b4c0[];
extern "C" char DAT_14190b520[];
extern "C" char DAT_14190b580[];
// 140614100
namespace {
#pragma pack(push, 4)  // retail writes the qword fields at 4-byte aligned offsets
struct Blob {
    char v11[8];
    int v12;
    unsigned int v13;
    unsigned int v14;
    char v15[16];
    __int64 v16;
    int pad2c;
};
#pragma pack(pop)
static_assert(sizeof(Blob) == 0x30, "retail layout");
static_assert(offsetof(Blob, v15) == 0x14 && offsetof(Blob, v16) == 0x24, "retail layout");
}
namespace {
// Struct_1406316e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406316e0_self {
    unsigned char _pad_0[0xC];
    unsigned char firstCapacity[0x8];           // 0C  src: GUESS (medium)
    unsigned int firstLastFreeIndex;                 // 14  src: GUESS (low)
    void* firstSentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long firstEntries;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0xC];
    unsigned char secondCapacity[0x8];           // 3C  src: GUESS (medium)
    unsigned int secondLastFreeIndex;                 // 44  src: GUESS (low)
    void* secondSentinel;                        // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    unsigned long long secondEntries;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0xC];
    unsigned char thirdCapacity[0x8];           // 6C  src: GUESS (medium)
    unsigned int thirdLastFreeIndex;                 // 74  src: GUESS (low)
    void* thirdSentinel;                        // 78  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    unsigned long long thirdEntries;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406316e0_self) == 0x90, "Struct_1406316e0_self layout");
}
extern "C" char DAT_14207b65c[];
extern "C" char DAT_1420b55b0[];
extern "C" char DAT_1420b55ac[];
// sub_140631740: two-array teardown of a container (null-out slots, release members, tail-call sub_140293b10)
namespace {
// Struct_140631740_slots_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140631740_slots_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140631740_slots_2) == 0x8, "Struct_140631740_slots_2 layout");
}
namespace {
// Struct_140631740_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140631740_entries {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140631740_entries) == 0x18, "Struct_140631740_entries layout");
}
namespace {
// Struct_140631740_member: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140631740_member {
    unsigned char _pad_0[0x8];
    unsigned char elements[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140631740_member) == 0x10, "Struct_140631740_member layout");
}
namespace {
// Struct_140631740_slots: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140631740_slots {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140631740_slots) == 0x10, "Struct_140631740_slots layout");
}
namespace {
// Struct_140631740_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140631740_self {
    unsigned char _pad_0[0x8];
    unsigned char hashMap[0x4];           // 08  src: GUESS (low)
    int slotCapacity;                          // 0C  src: GUESS (medium)
    int slotFreeCount;                          // 10  src: GUESS (medium)
    int slotLastFree;                          // 14  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* slots;                        // 28  src: GUESS (low)
    unsigned char cellArrayMap[0x8];           // 30  src: GUESS (medium)
    unsigned char elements[0x30];          // 38  src: GUESS (low)
    unsigned char entryMap[0x4];           // 68  src: GUESS (low)
    int entryCapacity;                          // 6C  src: GUESS (medium)
    int entryFreeCount;                          // 70  src: GUESS (medium)
    int entryLastFree;                          // 74  src: GUESS (low)
    unsigned char _pad_78[0x10];
    void* entries;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140631740_self) == 0x90, "Struct_140631740_self layout");
}
extern "C" void sub_140632550(void* array);
extern "C" long long BSTHashMap_dtor_93b10(void*);  // 140293b10

// sub_14061b640  name: BGSSaveLoadReferencesMap::RemoveMovedReference  // src: FO4_PDB (?RemoveMovedReference@BGSSaveLoadReferencesMap@@QEAA_NI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 2.1 above the next one)
// sub_14061b640 -- BSTScatterTable<u32 key, ...>::erase(key) for 0x10-byte entries {key, next} (capacity +0xc, free
// +0x10, end sentinel +0x18, entries +0x28; hash sub_140ce2570): unlinks the key's entry -- the last one of a chain is
// cleared and its predecessor re-pointed at the sentinel, otherwise the next entry is moved into its slot (memcpy_s of
// 0x10 bytes, with its errno / invalid-parameter path for a null source) and that slot freed. Returns whether it was
// found. An unwritten trap stub until 2026-11-12 (route.txt).
bool BGSSaveLoadReferencesMap::RemoveMovedReference(unsigned key) {
    SKD_FN(14061b640);
    clib::BSTScatterTable* table = (clib::BSTScatterTable*)this;
    unsigned hash;  // src: GUESS (medium) hash output of sub_140ce2570
    BSCRC32_CRC_4Bytes(&hash, key);
    Entry_14061b640* buckets = (Entry_14061b640*)table->entries;  // src: GUESS (medium) entry array at +0x28
    bool found = false;
    if (!buckets)
        return found;
    Entry_14061b640* entry = buckets + (hash & (table->capacity - 1));  // src: GUESS (medium) bucket for hash
    if (!entry->next)
        return found;
    Entry_14061b640* prevEntry = 0;  // src: GUESS (medium) predecessor in chain
    while (entry->key != key) {
        prevEntry = entry;
        entry = entry->next;
        if (entry == (Entry_14061b640*)table->sentinel)
            return found;
    }
    Entry_14061b640* nextEntry = entry->next;  // src: GUESS (medium) entry after the erased one
    found = true;
    Entry_14061b640* sentinel = (Entry_14061b640*)table->sentinel;  // src: GUESS (medium) end sentinel
    if (nextEntry == sentinel) {
        if (prevEntry)
            prevEntry->next = sentinel;
        entry->next = 0;
    } else {
        entry->next = 0;
        if (nextEntry) {
            *entry = *nextEntry;
        } else {
            entry->key = 0;
            entry->pad = 0;
            entry->next = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        nextEntry->next = 0;
    }
    ++table->free;
    return found;
}

// sub_140631870  name: BGSSaveLoadReferencesMap::Clear  // src: FO4_PDB (?Clear@BGSSaveLoadReferencesMap@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.6, gap 5.3)
// Teardown of two entry arrays (self+0x28 / self+0x88) and self+0x30 sub-object.
long long BGSSaveLoadReferencesMap::Clear() {
    SKD_FN(140631870);
    Struct_140631870_self* self /* src: GUESS (medium) */ = (Struct_140631870_self*)this;
    long long retval;  // src: GUESS (medium)
    try {
        Struct_140631870_entries* entries = (Struct_140631870_entries*)self->entries;  // src: GUESS (medium)
        int count;  // src: GUESS (medium)
        if (entries) {
            count = self->firstCapacity;
            if (count) {
                do {
                    --count;
                    if (entries->next) {
                        BSTScatterTable_NoOpFunctor(entries, ((Struct_140631870_entries_2*)entries)->mappedValue);
                        entries->next = 0;
                    }
                    ++entries;
                } while (count);
                count = self->firstCapacity;
            }
        } else {
            self->firstCapacity = 0;
            count = 0;
        }
        self->firstFreeCount = count;
        self->firstLastFreeIndex = count;
        retval = BGSCellNumericIDArrayMap_Clear(&self->cellArrayMap);  // src: GUESS (low)
        Struct_140631870_records* records = (Struct_140631870_records*)self->records;  // src: GUESS (medium)
        if (records) {
            int recordCount = self->thirdCapacity;  // src: GUESS (medium)
            if (recordCount) {
                long long* rec = &records->next;  // src: GUESS (medium)
                do {
                    --recordCount;
                    if (*rec) {
                        Struct_140631870_obj* obj = (Struct_140631870_obj*)rec[-1];  // src: GUESS (medium)
                        if (obj) {
                            BGSCellNumericIDArrayMap_Clear(obj);
                            ElementArray_Clear(&obj->elementArray);
                            retval = ((long long (*)(void*, unsigned))operator_delete_sized)(obj, 0x30);
                        }
                        *rec = 0;
                    }
                    rec += 3;
                } while (recordCount);
                recordCount = self->thirdCapacity;
            }
            self->thirdFreeCount = recordCount;
            self->thirdLastFreeIndex = recordCount;
        } else {
            *(long long*)&self->thirdCapacity = 0;
            self->thirdLastFreeIndex = 0;
        }
    } catch (...) {
        throw;
    }
    return retval;  // src: GUESS (low)
}

// sub_140631b90  name: BGSSaveLoadReferencesMap::RemoveReference  // src: FO4_PDB (?RemoveReference@BGSSaveLoadReferencesMap@@QEAAXIIAEBVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 5.5)
// sub_140631b90: nested scatter-table lookup by key and position hash, then swap-erase element from array
void BGSSaveLoadReferencesMap::RemoveReference(unsigned int key1 /* src: GUESS (medium) */, unsigned int targetVal /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */) {
    SKD_FN(140631b90);
    OuterObj* self = (OuterObj*)this;
    unsigned int key1Hash;  // src: GUESS (medium)
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&key1Hash, key1);

    OuterEntry* outerBuckets = self->entries;  // src: GUESS (medium)
    if (!outerBuckets)
        return;

    uint64_t outerIdx = key1Hash & (self->mask - 1);  // src: GUESS (medium)
    OuterEntry* outerEntry = &outerBuckets[outerIdx];  // src: GUESS (medium)
    if (!outerEntry->next)
        return;

    while (outerEntry->key != key1) {
        outerEntry = outerEntry->next;
        if (outerEntry == self->sentinel)
            return;
    }

    InnerTable* innerTable = outerEntry->val;  // src: GUESS (medium)
    unsigned int posKey = TESWorldSpace_GetKeyForWorldCoord(pos);  // src: GUESS (medium)
    unsigned int posHash;  // src: GUESS (medium)
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&posHash, posKey);

    InnerEntry* innerBuckets = innerTable->entries;  // src: GUESS (medium)
    if (!innerBuckets)
        return;

    uint64_t innerIdx = posHash & (innerTable->mask - 1);  // src: GUESS (medium)
    InnerEntry* innerEntry = &innerBuckets[innerIdx];  // src: GUESS (medium)
    if (!innerEntry->next)
        return;

    while (innerEntry->key != posKey) {
        innerEntry = innerEntry->next;
        if (innerEntry == innerTable->sentinel)
            return;
    }

    ArrayU32* valueArray = innerEntry->val;  // src: GUESS (medium)
    uint32_t scanIdx = 0;  // src: GUESS (medium)
    uint32_t count = valueArray->size;  // src: GUESS (medium)
    uint32_t* sizeField = &valueArray->size;  // src: GUESS (medium)
    uint32_t foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    if (!count)
        return;

    do {
        if (foundIdx != 0xFFFFFFFF)
            break;
        uint32_t* items = valueArray->data;  // src: GUESS (medium)
        foundIdx = scanIdx;
        uint32_t cur = scanIdx++;  // src: GUESS (medium)
        if (items[cur] != targetVal)
            foundIdx = 0xFFFFFFFF;
    } while (scanIdx < count);

    if (foundIdx == 0xFFFFFFFF)
        return;

    uint32_t tailCount = count - foundIdx - 1;  // src: GUESS (medium)
    uint32_t moveCnt = 1;  // src: GUESS (medium)
    if (tailCount < 1)
        moveCnt = tailCount;
    // Swap-erase: shift the tail down over the found element, then shrink the array.
    BSTArrayBase_MoveItems(sizeField, valueArray->data, foundIdx, count - moveCnt, moveCnt, 4);
    --(*sizeField);
}

// sub_140631ce0  name: BGSSaveLoadReferencesMap::LoadReferencesForCell  // src: LE_MAP (?LoadReferencesForCell@BGSSaveLoadReferencesMap@@QAEXPAVTESObjectCELL@@PAVBGSReconstructFormsInAllFilesMap@@@Z, matched by hand, confidence: high: body, arguments, its caller LoadCell)
// locals: src: GUESS (confidence: high) (named from their use)
// Loads the references that the saved game has for a cell and the plugins don't put there: created ones, and ones that were moved into it. The cell's
// list is taken out of the map; an interior is found by its form ID, an exterior by its worldspace and coordinates.
void BGSSaveLoadReferencesMap::LoadReferencesForCell(TESObjectCELL* cell /* src: GUESS (high) */, Struct_1401fb790* loaded /* src: GUESS (medium) */) {
    SKD_FN(140631ce0);
    ReferencesMap* references /* src: GUESS (high) */ = (ReferencesMap*)this;
    const bool isInterior = cell->cellFlags & kInteriorCell;
    clib::BSTScatterTableBody* cells = &references->interiors.table;
    unsigned int key = cell->formID;
    if (!isInterior && !(cell->formFlags & kKeyedByFormID)) {
        const unsigned short y = (unsigned short)TESObjectCELL_GetDataY((char*)cell);
        key = y | (unsigned int)(short)TESObjectCELL_GetDataX((char*)cell) << 16;
        cells = FindWorldspace(&references->worldspaces.table, cell->worldSpace->formID);
    }
    if (!cells) return;

    ReferenceList* const list = TakeList(cells, key);
    if (!list) return;
    for (unsigned int i = 0; i < list->size; ++i) LoadReference(list->ids[i], loaded);
    delete list;
}

// sub_140632000  name: BGSSaveLoadReferencesMap::LoadChangedReference  // src: FO4_PDB (BGSSaveLoadReferencesMap::LoadChangedReference, Diaphora partial match (Same constants, ratio 0.608) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// Resolves a moved or created reference's cell from the changes map and dispatches the CELLS update.
void BGSSaveLoadReferencesMap::LoadChangedReference(unsigned int formId /* src: GUESS (medium) */, Struct_1401fb790* cellNode /* src: GUESS (low) */) {
    SKD_FN(140632000);
    // splitlocal_fix: retail stack record rsp+0x38..0x48 {lookupValue +0x0, lookupPtr +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v9[0x8 + 0x10];
    using slf_v9_t0 = int;
    slf_v9_t0& lookupValue = *reinterpret_cast<slf_v9_t0*>(slf_v9 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v9_t0) <= 0x8, "splitlocal_fix: lookupValue overruns its retail slot");
    using slf_v9_t1 = __int64;
    slf_v9_t1& lookupPtr = *reinterpret_cast<slf_v9_t1*>(slf_v9 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v9_t1) <= 0x8, "splitlocal_fix: lookupPtr overruns its retail slot");
    lookupValue = 0;
    lookupPtr = 0;
    TESForm* pworld /* name src: FO4_PDB */;  // name was: outFormB (GUESS low)
    TESObjectCELL* pcell /* name src: FO4_PDB */;  // name was: outFormA (GUESS low)
    Blob b;
    unsigned int cellKey = formId;  // src: GUESS (medium)
    (void)((Opaque_140632000_changeCtx*)this);

    if (((char (*)(void* self, int key, void* arg))BGSSaveLoadChangesMap_GetChanges)(pSaveLoadGame->changesMap, formId, &lookupValue)) {
        int dispatchType = BGSSaveLoadInitialData_GetInitialDataType(cellKey, 0x3d, lookupValue);  // src: GUESS (low)
        if ((unsigned int)(dispatchType - 5) <= 1) {
            if (lookupPtr) {
                memset(b.v15, 0, 16);
                b.v16 = 0;
                BGSSaveLoadInitialData_LoadInitialDataStruct_208f0(&lookupPtr, dispatchType, b.v11);
                if (dispatchType == 5) {
                    TESObjectREFR* target = (TESObjectREFR*)((TESForm * (*)(unsigned int a1, void* a2, TESForm* a3)) BGSSaveLoadInitialData_CreateReference)(cellKey, b.v11, 0);  // src: GUESS (low)
                    if (target)
                        ((unsigned char (*)(void* self, TESObjectREFR* p))BGSSaveLoadGame_LoadForm_160b0)(pSaveLoadGame, target);
                } else {
                    pcell = 0;
                    pworld = 0;
                    if (((unsigned char (*)(void* a, void* b, void* c))ReferenceInitialData_GetOriginalLocationCellAndWorld)(b.v11, &pcell, &pworld)) {
                        if (pcell)
                            ((void (*)(void* self, TESObjectCELL* p2, unsigned int p3, unsigned int p4))BGSConstructFormsInAllFilesMap_AddReference_fb910)(cellNode, pcell, cellKey, 0);
                        else
                            ((void (*)(void* self, TESForm* p2, unsigned int p3, unsigned int p4, unsigned int p5, unsigned int p6))BGSConstructFormsInAllFilesMap_AddReference_fba60)(cellNode, pworld, b.v13, b.v14, cellKey, 0);
                    } else {
                        SaveGameWarning(str_CELLSCouldNotFindCellOrWorldspaceXForMoved, b.v12, cellKey);
                    }
                }
            } else {
                SaveGameWarning(str_RefXIsInTheReferencesMapButThereIsNoUnloaded, cellKey);
            }
        } else {
            SaveGameWarning(str_RefXIsInTheReferencesMapButIsNeitherACreated, cellKey);
        }
    }
}

// sub_1406316e0  name: BGSSaveLoadReferencesMap::Init  // src: GUESS (confidence: medium) (zeroes three scatter tables' counts and entry pointers, sets sentinels, called from the SaveLoadMana)
// sub_1406316e0 -- three empty scatter tables (+0x08 / +0x38 / +0x68; capacity, free count and sentinel at
// +0x0c/+0x14/+0x18, +0x3c/+0x44/+0x48, +0x6c/+0x74/+0x78; sentinels DAT_14207b65c, DAT_1420b55b0, DAT_1420b55ac;
// entry pointers +0x28 / +0x58 / +0x88 null). Member of BGSSaveLoadManager (+0xc8).
char* BGSSaveLoadReferencesMap::Init() {
    SKD_FN(1406316e0);
    Struct_1406316e0_self* self = (Struct_1406316e0_self*)this;
    self->firstSentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_2;
    (*(unsigned long long*)&self->firstCapacity) = 0;
    self->firstLastFreeIndex = 0;
    self->firstEntries = 0;
    self->secondSentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_11;
    (*(unsigned long long*)&self->secondCapacity) = 0;
    self->secondLastFreeIndex = 0;
    self->secondEntries = 0;
    self->thirdSentinel = g_BGSLoadFormBuffer_Init_data;
    (*(unsigned long long*)&self->thirdCapacity) = 0;
    self->thirdLastFreeIndex = 0;
    self->thirdEntries = 0;
    return (char*)self;
}

// sub_140631740  name: BGSSaveLoadReferencesMap::Reset  // src: GUESS (confidence: low) (nulls and clears two arrays with counts at +0xC and +0x6C, calls ElementArray::Clear, tail-calls a b)
long long BGSSaveLoadReferencesMap::Reset() {
    SKD_FN(140631740);
    Struct_140631740_self* self /* src: GUESS (medium) */ = (Struct_140631740_self*)this;
    try {
        Struct_140631740_slots* slots = (Struct_140631740_slots*)self->slots;  // src: GUESS (medium)
        int slotCount;  // src: GUESS (medium)
        if (slots) {
            slotCount = self->slotCapacity;
            if (slotCount) {
                do {
                    --slotCount;
                    if (slots->next) {
                        BSTScatterTable_NoOpFunctor(slots, ((Struct_140631740_slots_2*)slots)->unk04);
                        slots->next = 0;
                    }
                    ++slots;
                } while (slotCount);
                slotCount = self->slotCapacity;
            }
        } else {
            self->slotCapacity = 0;
            slotCount = 0;
        }
        self->slotFreeCount = slotCount;
        self->slotLastFree = slotCount;
        BGSCellNumericIDArrayMap_Clear(&self->cellArrayMap);

        Struct_140631740_entries* entries = (Struct_140631740_entries*)self->entries;  // src: GUESS (medium)
        int entryCount;  // src: GUESS (medium)
        if (entries) {
            entryCount = self->entryCapacity;
            if (entryCount) {
                unsigned long long* cursor = &entries->next;  // src: GUESS (medium)
                do {
                    --entryCount;
                    if (*cursor) {
                        Struct_140631740_member* member = (Struct_140631740_member*)RECORD_OF(HashTableSlot, next, cursor)->value;  // src: GUESS (medium)
                        if (member) {
                            BGSCellNumericIDArrayMap_Clear(member);
                            ElementArray_Clear(&member->elements);
                            ((void (*)(void*, unsigned long long))operator_delete_sized)(member, 0x30);
                        }
                        *cursor = 0;
                    }
                    cursor += 3;
                } while (entryCount);
                entryCount = self->entryCapacity;
            }
        } else {
            self->entryCapacity = 0;
            entryCount = 0;
        }
        self->entryFreeCount = entryCount;
        self->entryLastFree = entryCount;
        sub_140632550(&self->entryMap);
        BGSCellNumericIDArrayMap_Clear(&self->cellArrayMap);
        ElementArray_Clear(&self->elements);
        return BSTHashMap_dtor_93b10(&self->hashMap);
    } catch (...) {
        throw;
    }
}
