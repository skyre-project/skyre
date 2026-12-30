// name: BSScriptHashTable::FindOrInsert  // src: GUESS (confidence: medium) (probes a hash table for the key, lazily creates table and node chunk, then tail-calls BSScriptHashTa)
// sub_1414aafe0: find-or-insert *a2 in a per-container hash table (a1[1]=table, a1[0]=list head); tail-calls sub_1414adee0 on insert.
#include "types/Struct_1414aafe0.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"

namespace {
// Struct_1414aafe0_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414aafe0_table {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_1414aafe0_table) == 0x18, "Struct_1414aafe0_table layout");
}

namespace {
// Struct_1414aafe0_list: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414aafe0_list {
    unsigned char _pad_0[0x38];
    unsigned int count;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414aafe0_list) == 0x3C, "Struct_1414aafe0_list layout");
}
typedef unsigned long long u64;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420d65e4[];

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct ScrapHeap;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void* out);  // 140ce3f00
extern "C" void AllocateFromScrapHeap(void* a, void* b);  // 140ce3f70
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSTScatterTable_Clear_ae2e0(void* p);  // 1414ae2e0
extern "C" void BSScript_Container_dtor(void* a, void* old);  // 1414ae630
extern "C" char sub_1414adee0(void* self, void* key, void* pv18, void* pv17);

extern "C" unsigned long long sub_1414aafe0(Struct_1414aafe0* container /* src: GUESS (low) */, unsigned long long* key /* src: GUESS (medium) */) {
    u64* table = (u64*)container->lookupTable;  // src: GUESS (medium) current hash table
    void* hashOut;  // src: GUESS (low) hash output slot
    u64 tmp;  // src: GUESS (low) scratch pointer for callee
    u64* tableData;  // src: GUESS (low) table payload start
    u64* buckets;  // src: GUESS (low) bucket array
    u64* bucket;  // src: GUESS (low) bucket walker
    u64* list;  // src: GUESS (medium) per-container list head
    u64* oldList;  // src: GUESS (low)
    u64 chunkEnd;  // src: GUESS (low)
    u64* slot;  // src: GUESS (low) new node slot
    u64* oldTable;  // src: GUESS (low)
    u64* fresh;  // src: GUESS (low)
    ScrapHeap* heap;  // src: GUESS (medium) heap returned by sub_140cdd7e0
    u64 found;  // src: GUESS (low) return value
    if (!table) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
        fresh = heap->Allocate(0x38, 8);
        table = fresh;
        if (fresh) {
            *fresh = (u64)heap;
            table = fresh + 1;
        }
        hashOut = table;
        if (table) {
            tmp = (u64)(table + 1);
            *(u64*)&((Struct_1414aafe0_table*)table)->capacity = 0;
            ((Struct_1414aafe0_table*)table)->unk14 = 0;
            table[3] = (u64)g_BSScriptHashTable_FindOrInsert_data;
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            table[4] = (u64)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
            table[5] = 0;
        } else {
            table = nullptr;
        }
        oldTable = (u64*)container->lookupTable;
        container->lookupTable = table;
        if (oldTable) {
            BSTScatterTable_Clear_ae2e0(oldTable + 1);
            ScrapHeap_Deallocate((ScrapHeap*)oldTable[-1], oldTable - 1);
            table = (u64*)container->lookupTable;
        }
    }
    tableData = table + 1;
    BSCRC32_CRC_8Bytes(&hashOut, *key);
    buckets = (u64*)table[5];
    if (buckets && (bucket = buckets + 0x18 / 8 * ((u64)(((Struct_1414aafe0_table*)table)->capacity - 1) & (u64)hashOut), bucket[2])) {
        found = *key;
        while (*bucket != found) {
            bucket = (u64*)bucket[2];
            if (bucket == (u64*)table[3]) goto LABEL_18;
        }
        return found;  // src: GUESS (low)
    }
LABEL_18:
    list = (u64*)container->stringTable;
    if (!list) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        list = (u64*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);
        hashOut = list;
        if (list) {
            MemoryManager_GetThreadScrapHeap_e3f00(list);
            list[1] = 0;
            list[2] = (u64)(list + 1);
            list[3] = 0;
            list[4] = 0;
            list[5] = 0;
            list[6] = 0;
            ((Struct_1414aafe0_list*)list)->count = 0;
        } else {
            list = nullptr;
        }
        oldList = (u64*)container->stringTable;
        container->stringTable = list;
        if (oldList) {
            BSScript_Container_dtor(container, oldList);
            list = (u64*)container->stringTable;
        }
    }
    *(unsigned*)&tmp = ((Struct_1414aafe0_list*)list)->count;
    chunkEnd = list[3];
    if (!chunkEnd || (slot = (u64*)list[5], slot == (u64*)(chunkEnd + 0x100))) {
        slot = (u64*)list[4];
        if (slot) {
            list[4] = slot[0x20];
        } else {
            typedef u64* (*Fn70)(char*, char*);
            slot = ((Fn70)(void*)AllocateFromScrapHeap)((char*)list, (char*)0x108);
        }
        slot[0x20] = 0;
        *(u64*)list[2] = (u64)slot;
        list[2] = (u64)(slot + 0x20);
        list[3] = (u64)slot;
        list[5] = (u64)slot;
        if (!list[6]) list[6] = (u64)slot;
    }
    list[5] = (u64)(slot + 1);
    ++((Struct_1414aafe0_list*)list)->count;
    BSFixedString_ctor_b1040(slot, key);
    sub_1414adee0(tableData, key, &tmp, &hashOut);
    return 0;
}
