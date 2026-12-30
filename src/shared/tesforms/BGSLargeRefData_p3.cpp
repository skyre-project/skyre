// BGSLargeRefData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLargeRefData.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BGSLargeRefData.cpp.
#include "record_of.h"
#include "game_memory.h"
#include "scatter_table_find.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/TESObjectCELL.h"
#include "skd_ints.h"
#include "types/BGSLargeRefData.h"
#include "global_names.h"  // global names
#include <windows.h>
#include "types/ExtraLargeRefOwnerCells.h"
extern "C" void crt_memcpy_s_0c240(void* destination, unsigned long long destinationSize, const void* source, unsigned long long count);  // 14010c240
// 14010c240: memcpy_s
namespace {

// Struct_1402908b0_largeRefs: the two maps; src: COMMONLIB (BGSLargeRefData)
struct Struct_1402908b0_largeRefs {
    clib::BSTScatterTable cellFormIDMap;  // 00
    clib::BSTScatterTable formIDCellMap;  // 30
};
static_assert(sizeof(Struct_1402908b0_largeRefs) == 0x60, "BGSLargeRefData layout");

constexpr unsigned int kAllocationTag = 0x6B;

// A number, then that many ids.
__forceinline unsigned int* NewIdList(unsigned int count) {
    unsigned int* list = (unsigned int*)game::Allocate((size_t)(count + 1) * sizeof(unsigned int));  // src: GUESS (high)
    list[0] = count;
    return list;
}

}
extern "C" char BSTScatterTable_Insert_932d0(void* map, void* cell, void* list);  // 1402932d0
extern "C" bool BSTScatterTable_int_int_InsertOrAssign(clib::BSTScatterTableBody* map, const unsigned int* formId, const unsigned int* cell);  // 140293160
namespace {
// Struct_140290b50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140290b50_self {
    unsigned char _pad_0[0xC];
    unsigned int secondCapacity;                 // 0C  src: GUESS (medium)
    unsigned int secondFreeCount;                 // 10  src: GUESS (low)
    unsigned int secondLastFreeIndex;                 // 14  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* secondTable;  // 28  src: GUESS (low)
    unsigned char _pad_30[0xC];
    unsigned int thirdCount;                 // 3C  src: GUESS (low)
    unsigned long long unk40;           // 40
    unsigned char _pad_48[0x10];
    void* thirdTable;  // 58  src: GUESS (low)
    unsigned char _pad_60[0xC];
    unsigned int firstCapacity;                 // 6C  src: GUESS (medium)
    unsigned int firstFreeCount;                 // 70  src: GUESS (low)
    unsigned int firstLastFreeIndex;                 // 74  src: GUESS (low)
    unsigned char _pad_78[0x10];
    void* firstTable;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140290b50_self) == 0x90, "Struct_140290b50_self layout");
}
struct MemoryManager;
extern "C" void BSTScatterTable_NoOpFunctor(void* a1, void* a2);  // 140294250
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
// 1415a743c
namespace {

struct TagScope {
    unsigned oldTag;
    __forceinline TagScope(unsigned tag) : oldTag(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = oldTag;
    }
};

struct Entry24 {
    uint64_t pad0;
    void* ptr;
    uint64_t sentinel;
};

struct Entry16 {
    uint32_t k0;
    uint32_t k1;
    uint64_t sentinel;
};

}
struct TESObjectCELL;
// Opaque_140290cd0_emitCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140290cd0_emitCtx;
// One 0x20-byte stack object (retail rsp+0x28): scrap-array {heap@0, data@8, cap@0x10, size@0x18}.
// sub_1402f59b0 fills data and writes the element count at +0x18; sub_140ce0970 inits that count field.
struct ScrapArray {
    unsigned long long heap;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned count;
    unsigned pad2;
};
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int TESObjectCELL_GetDataXandY(TESObjectCELL* a, void* b, void* c);  // 1402bc660
extern "C" unsigned int TESWorldSpace_GetKeyForWorldCoord(void* pos);  // 14030e860
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BGSLargeRefData_AddOverlapData(void* a, unsigned int b, unsigned int c, unsigned int d);  // 1402908b0
// 1402908b0
namespace {
struct TagScope_140290cd0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_140290cd0() {
        slot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x6b;
    }
    __forceinline ~TagScope_140290cd0() { *slot = old; }
};

}
namespace {
// Struct_14028ff50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14028ff50_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x30];          // 08  src: SHAPE (embedded object: address only)
    unsigned char map[0x30];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk68[0x38];          // 68  src: SHAPE (embedded object: address only)
    unsigned char table[0x30];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unkD0[0x8];           // D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14028ff50_self) == 0xD8, "Struct_14028ff50_self layout");
}
extern "C" void BGSLargeRefData_ClearAllOverlapData(void* self);  // 140290b50
extern "C" void sub_140293c90(void* self);
extern "C" void Table_Clear(void* self);  // 140293de0
extern "C" void sub_140293bd0(void* self);
extern "C" long long BSTHashMap_dtor_93b10(void* self);  // 140293b10
struct BSExtraData;
namespace {
// Struct_140290f90_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140290f90_entry_2 {
    unsigned char _pad_0[0x4];
    unsigned char timerValue[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140290f90_entry_2) == 0x8, "Struct_140290f90_entry_2 layout");
}
namespace {
struct Struct_140290f90_entry;
}
namespace {
// Struct_140290f90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140290f90_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    Struct_140290f90_entry* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140290f90_entry) == 0x18, "Struct_140290f90_entry layout");
}
namespace {
// Struct_140290f90_lk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140290f90_lk {
    int owningThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140290f90_lk) == 0x8, "Struct_140290f90_lk layout");
}
namespace {
// Struct_140290f90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140290f90_self {
    unsigned char _pad_0[0x90];
    unsigned long lock;  // 90  src: GUESS (medium)
    unsigned char _pad_94[0x3C];
    unsigned char timerMap[0x4];           // D0  src: GUESS (medium)
    unsigned int capacity;                 // D4  src: GUESS (medium)
    unsigned char _pad_D8[0x8];
    void* sentinel;  // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x8];
    long long entries;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140290f90_self) == 0xF8, "Struct_140290f90_self layout");
}
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* self, unsigned long long typeId);  // 14017e840
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int ExtraLargeRefOwnerCells_GetGridKey(ExtraLargeRefOwnerCells* self);  // 140294130
extern "C" char BSTScatterTable_InsertOrAssign_93460(void* self, void* key, void* val, void* out);  // 140293460
extern "C" unsigned int DAT_14207b628;
extern "C" unsigned int DAT_142079eb0;
extern "C" float DAT_1420d666c;
extern "C" float DAT_141b5bffc;
extern "C" int DAT_143275610;
namespace {
struct Guard {
    void** p;
    long long st;
    Guard() { st = -2; }
    ~Guard() {}
};
}

// sub_1402908b0  name: BGSLargeRefData::AddOverlapData  // src: FO4_PDB (?AddOverlapData@BGSLargeRefData@@QEAAXIII@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 10.0)
// sub_1402908b0: adds a large reference to the list of a cell. A list is one block: the number of ids, then the ids. If the
// reference stands in another cell, that is noted too.
void BGSLargeRefData::AddOverlapData(unsigned int formId /* src: GUESS (high) */, unsigned int ownCell /* src: GUESS (medium) */, unsigned int cell /* src: GUESS (medium) */) {
    SKD_FN(1402908b0);
    Struct_1402908b0_largeRefs* self = (Struct_1402908b0_largeRefs*)this;
    game::AllocationTag tag(kAllocationTag);  // src: GUESS (high)
    auto* const lists = (clib::BSTScatterTableBody*)&self->cellFormIDMap.pad08;  // src: GUESS (high)

    const scatter::NumberEntry<unsigned int*>* entry = scatter::FindNumber<unsigned int*>(self->cellFormIDMap, cell);  // src: GUESS (high)
    unsigned int* const oldList = entry ? entry->value : nullptr;  // src: GUESS (high)
    if (oldList) {
        const unsigned int count = oldList[0] + 1;  // src: GUESS (high)
        unsigned int* list = NewIdList(count);  // src: GUESS (high)
        BSTScatterTable_Insert_932d0(lists, &cell, &list);
        crt_memcpy_s_0c240(list + 1, count * sizeof(unsigned int), oldList + 1, oldList[0] * sizeof(unsigned int));
        list[count] = formId;
        game::Free(oldList);
    } else {
        unsigned int* list = NewIdList(1);  // src: GUESS (high)
        list[1] = formId;
        BSTScatterTable_Insert_932d0(lists, &cell, &list);
    }

    if (ownCell != cell)
        BSTScatterTable_int_int_InsertOrAssign((clib::BSTScatterTableBody*)&self->formIDCellMap.pad08, &formId, &ownCell);
}

// sub_140290b50  name: BGSLargeRefData::ClearAllOverlapData  // src: FO4_PDB (?ClearAllOverlapData@BGSLargeRefData@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 6.5)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140290b50: clears two hash tables (freeing 4-byte entries) and deallocates a third table's buffer under TLS alloc tag 0x6B.
void BGSLargeRefData::ClearAllOverlapData() {
    SKD_FN(140290b50);
    Struct_140290b50_self* self = (Struct_140290b50_self*)this;
    TagScope tag(0x6B);

    Entry24* firstTable = (Entry24*)self->firstTable;
    uint32_t firstCount;
    if (firstTable) {
        firstCount = self->firstCapacity;
        if (firstCount) {
            uint64_t* p = &firstTable->sentinel;
            do {
                --firstCount;
                if (*p) {
                    operator_delete_sized((void*)RECORD_OF(HashTableSlot, next, p)->value, 4);
                    *p = 0;
                }
                p += 3;
            } while (firstCount);
            firstCount = self->firstCapacity;
        }
    } else {
        self->firstCapacity = 0;
        firstCount = 0;
    }
    self->firstFreeCount = firstCount;
    self->firstLastFreeIndex = firstCount;

    Entry24* secondTable = (Entry24*)self->secondTable;
    uint32_t secondCount;
    if (secondTable) {
        secondCount = self->secondCapacity;
        if (secondCount) {
            uint64_t* p = &secondTable->sentinel;
            do {
                --secondCount;
                if (*p) {
                    operator_delete_sized((void*)RECORD_OF(HashTableSlot, next, p)->value, 4);
                    *p = 0;
                }
                p += 3;
            } while (secondCount);
            secondCount = self->secondCapacity;
        }
    } else {
        self->secondCapacity = 0;
        secondCount = 0;
    }
    self->secondFreeCount = secondCount;
    self->secondLastFreeIndex = secondCount;

    Entry16* thirdTable = (Entry16*)self->thirdTable;
    if (thirdTable) {
        uint32_t thirdCount = self->thirdCount;
        if (thirdCount) {
            do {
                --thirdCount;
                if (thirdTable->sentinel) {
                    BSTScatterTable_NoOpFunctor(thirdTable, &thirdTable->k1);
                    thirdTable->sentinel = 0;
                }
                ++thirdTable;
            } while (thirdCount);
            thirdTable = (Entry16*)self->thirdTable;
        }
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(thirdTable, false);
        self->thirdTable = nullptr;
    }
    self->thirdCount = 0;
    self->unk40 = 0;
}

// sub_140290cd0  name: BGSLargeRefData::AddOverlapDataForRef  // src: LE_MAP (order: between 14028fe70 and 140293f50, callees or strings agree)
// Walks a2's scrap-array of records, resolving each via 1402bc660 and emitting per-entry 1402908b0 calls under TLS tag 0x6b.
void BGSLargeRefData::AddOverlapDataForRef(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(140290cd0);
    Opaque_140290cd0_emitCtx* emitCtx /* src: GUESS (low) */ = (Opaque_140290cd0_emitCtx*)this;
    TagScope_140290cd0 tag;
    int packedHi;  // src: GUESS (medium) sub_1402bc660 writes full dwords into both out slots
    int packedLo;  // src: GUESS (medium) second out slot of sub_1402bc660
    if (ref) {
        if (BGSLargeRefData::IsLargeRef(ref)) {
            if (!((ref->formFlags >> 5) & 1)) {
                ScrapArray scrap;  // src: GUESS (medium)
                scrap.heap = 0;
                scrap.data = 0;
                scrap.cap = 0;
                BSTArrayBase_ctor(&scrap.count);
                ref->FindOverlappedCells((clib::BSScrapArray<void>*)&scrap);
                u64 remaining = scrap.count;  // src: GUESS (medium)
                if (remaining) {
                    int formId = ref->formID;  // src: GUESS (medium)
                    TESObjectCELL* parentCellRaw = ref->parentCell;  // src: GUESS (medium)
                    int packedPos;  // src: GUESS (medium)
                    if (parentCellRaw) {
                        TESObjectCELL_GetDataXandY(parentCellRaw, &packedHi, &packedLo);
                        packedPos = ((int)(short)packedHi << 0x10) | (unsigned short)packedLo;
                    } else {
                        packedPos = TESWorldSpace_GetKeyForWorldCoord(&ref->data.location);
                    }
                    if (remaining) {
                        u64 offset = 0;  // src: GUESS (medium) byte offset into scrap data, 8 per entry
                        do {
                            TESObjectCELL_GetDataXandY((TESObjectCELL*)*(char**)((char*)scrap.data + offset), &packedHi, &packedLo);
                            BGSLargeRefData_AddOverlapData(emitCtx, formId, packedPos, ((int)(short)packedHi << 0x10) | (unsigned short)packedLo);
                            offset += 8;
                            --remaining;
                        } while (remaining);
                    }
                }
                if (scrap.data) {
                    BSScrapArrayAllocator_Deallocate(&scrap);
                    scrap.count = 0;
                }
                BSTArrayBase_dtor_e0ca0(&scrap.count);
            }
        }
    }
}

// sub_14028ff50  name: TESForm::~TESForm  // src: GUESS (confidence: low) (calls base teardown, then destroys four embedded members at fixed offsets, then one more; a destruct)
// Calls the base teardown, destroys embedded members at +0xD0, +0xA0, +0x68, +0x38, then the member at +8.
void BGSLargeRefData::Destruct_14028ff50() {
    SKD_FN(14028ff50);
    Struct_14028ff50_self* self /* src: GUESS (medium) */ = (Struct_14028ff50_self*)this;
    try {
        BGSLargeRefData_ClearAllOverlapData(self);
        sub_140293c90(&self->unkD0);
        Table_Clear(&self->table);
        sub_140293bd0(&self->unk68);
        BSTHashMap_dtor_93b10(&self->map);
    } catch (...) {
        throw;
    }
    sub_140293bd0(&self->unk08);
}

// sub_140290f90  name: BGSLargeRefData::DecrementQueuedRefTimer  // src: GUESS (confidence: low) (looks up extra 0xA5 in a hash table under lock, decrements packed timer, re-arms at zero)
// Thread-owned lock guard: find hash entry for key, decrement/refresh timer, release guard lock.
void BGSLargeRefData::DecrementQueuedRefTimer(TESObjectREFR* refr /* src: GUESS (high) */) {
    SKD_FN(140290f90);
    if (!refr) return;
    Guard g;  // src: GUESS (medium)
    if (uLargeRefLODGridSize_General > uGridsToLoad_General) {
        ExtraLargeRefOwnerCells* extraData = (ExtraLargeRefOwnerCells*)BaseExtraList_GetExtraByType(&refr->extraList, 0xA5);  // src: GUESS (medium)
        if (extraData) {
            BSAutoLock_BSSpinLock_ctor(&g, &((Struct_140290f90_self*)this)->lock);
            unsigned key = ExtraLargeRefOwnerCells_GetGridKey(extraData);  // src: GUESS (high)
            unsigned hash;  // src: GUESS (high)
            ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hash, key);
            Struct_140290f90_entry* buckets = (Struct_140290f90_entry*)((Struct_140290f90_self*)this)->entries;  // src: GUESS (high)
            if (buckets) {
                Struct_140290f90_entry* entry = &buckets[(unsigned long long)(hash & (((Struct_140290f90_self*)this)->capacity - 1))];  // src: GUESS (high)
                bool done = entry->next == nullptr;  // src: GUESS (medium)
                for (; !done; done = (char*)entry == (char*)((Struct_140290f90_self*)this)->sentinel) {
                    if (entry->key == key) {
                        unsigned long long val = *(unsigned long long*)((Struct_140290f90_entry_2*)entry)->timerValue;  // src: GUESS (medium)
                        unsigned timer = val >> 32;  // src: GUESS (high)
                        if (timer != 0xFFFFFFFFu) {
                            unsigned dec = timer - 1;  // src: GUESS (medium)
                            val = ((unsigned long long)dec << 32) | (unsigned)val;
                            if (dec == 0) {
                                unsigned lo = appTimer + (int)(long long)(BSFadeNode_fFadeInTime * kFloat_1000);  // src: GUESS (low)
                                val = ((unsigned long long)0xFFFFFFFFu << 32) | lo;
                            }
                            unsigned updateKey = ExtraLargeRefOwnerCells_GetGridKey(extraData);  // src: GUESS (medium)
                            char out;  // src: GUESS (low)
                            BSTScatterTable_InsertOrAssign_93460(&((Struct_140290f90_self*)this)->timerMap, &updateKey, &val, &out);
                        }
                        break;
                    }
                    entry = entry->next;
                }
            }
            Struct_140290f90_lk* lk = (Struct_140290f90_lk*)g.p;  // src: GUESS (medium)
            if (lk) {
                _mm_lfence();
                if (*(volatile long*)&lk->owningThread == (long)GetCurrentThreadId()) {
                    if (*(volatile long*)&lk->lockCount == 1) {
                        lk->owningThread = 0;
                        _mm_mfence();
                        _InterlockedCompareExchange((volatile long*)&lk->lockCount, 0, 1);
                    } else {
                        _InterlockedDecrement((volatile long*)&lk->lockCount);
                    }
                }
            }
        }
    }
}
