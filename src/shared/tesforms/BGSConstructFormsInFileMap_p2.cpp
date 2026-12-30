// BGSConstructFormsInFileMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSConstructFormsInFileMap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSConstructFormsInFileMap.cpp.
#include "types/BGSConstructFormsInFileMap.h"
#include "types/MemoryManager.h"
#include "types/Struct_1401fa3f0.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_1401fa670_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fa670_node {
    unsigned char _pad_0[0x8];
    unsigned char tableBody[0x4];           // 08  src: GUESS (low)
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    long long sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    long long buckets;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1401fa670_node) == 0x30, "Struct_1401fa670_node layout");
}
namespace {
// Struct_1401fa670_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fa670_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long cellsMap;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fa670_entry) == 0x18, "Struct_1401fa670_entry layout");
}
namespace {
// Struct_1401fa670_newEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fa670_newEntry {
    unsigned char _pad_0[0xC];
    unsigned char capacity[0x8];           // 0C  src: GUESS (low)
    int lastFreeIndex;                          // 14  src: GUESS (medium)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    long long entries;                    // 28  src: GUESS (medium)
    long long unk30;                    // 30
    char unk38;                         // 38
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_1401fa670_newEntry) == 0x40, "Struct_1401fa670_newEntry layout");
}
struct MemoryManager;
struct TESWorldSpace;
namespace {
// Struct_1401fa670_newNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fa670_newNode {
    unsigned char _pad_0[0xC];
    unsigned char capacity[0x8];           // 0C  src: GUESS (low)
    int lastFreeIndex;                          // 14  src: GUESS (medium)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    long long entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fa670_newNode) == 0x30, "Struct_1401fa670_newNode layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);
extern "C" long long sub_1401f9880(void* self, TESWorldSpace* a2, unsigned int keyLo, unsigned int keyHi, void* form, int a6, int a7);
extern "C" char BSTHashMap_InsertOrUpdate_fcad0(void* self, void* key, void* slot, void* out);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420791f0[];
extern "C" char DAT_1420791f4[];

// sub_1401fa670  name: BGSConstructFormsInFileMap::AddCellForm  // src: LE_MAP (matched by reading the code, confidence: high: worldspace, cell x and y, form; AddForm calls it for exterior references; LE map)
// Lazy-init node at this+0x38, hash lookup by form->formID, allocate-on-miss, then dispatch to sub_1401f9880.
long long BGSConstructFormsInFileMap::AddCellForm_fa670(TESForm* form /* src: GUESS (medium) */, unsigned keyLo /* src: GUESS (low) */, unsigned keyHi /* src: GUESS (low) */, long long arg5 /* src: GUESS (low) */, int arg6 /* src: GUESS (low) */, int arg7 /* src: GUESS (low) */) {
    SKD_FN(1401fa670);
    Struct_1401fa3f0* self /* src: GUESS (medium) */ = (Struct_1401fa3f0*)this;
    Struct_1401fa670_node* node = (Struct_1401fa670_node*)*(long long*)&self->exteriorCellMap;  // src: GUESS (medium) lazy-init hash table
    long long slot;  // src: GUESS (low) slot/index output
    unsigned key;  // src: GUESS (medium) form ID used as hash key
    long long slotArr[1];  // src: GUESS (low) out-param array for slot
    long long result;  // src: GUESS (medium) return value of the dispatched call
    long long target;  // src: GUESS (low) resolved entry payload

    if (!node) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1401fa670_newNode* newNode = (Struct_1401fa670_newNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
        slot = (long long)newNode;
        node = (Struct_1401fa670_node*)newNode;
        if (newNode) {
            (*(long long*)&newNode->capacity) = 0;
            newNode->lastFreeIndex = 0;
            newNode->sentinel = g_BGSConstructFormsInFileMap_AddCellForm_data;
            newNode->entries = 0;
        } else {
            node = 0;
        }
        self->exteriorCellMap = node;
    }
    key = form->formID;
    unsigned hashKey = key;  // src: GUESS (low)
    char* bucketBase = (char*)&node->tableBody;  // src: GUESS (low)
    BSCRC32_CRC_4Bytes(&slot, key);
    long long buckets = node->buckets;  // src: GUESS (medium) bucket array
    Struct_1401fa670_entry* entry;  // src: GUESS (medium) chain walk cursor
    if (buckets && (entry = (Struct_1401fa670_entry*)(buckets + 0x18LL * ((unsigned)slot & (node->capacity - 1))),
                    entry->next)) {
        while (entry->key != hashKey) {
            entry = (Struct_1401fa670_entry*)entry->next;
            if ((long long)entry == node->sentinel)
                goto miss;
        }
        target = entry->cellsMap;
    } else {
    miss:
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1401fa670_newEntry* newEntry = (Struct_1401fa670_newEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, 0);  // src: GUESS (medium)
        slot = (long long)newEntry;
        target = (long long)newEntry;
        if (newEntry) {
            (*(long long*)&newEntry->capacity) = 0;
            newEntry->lastFreeIndex = 0;
            newEntry->sentinel = g_BGSConstructFormsInFileMap_AddCellForm_data_2;
            newEntry->entries = 0;
            newEntry->unk30 = 0;
            newEntry->unk38 = 1;
        } else {
            target = 0;
        }
        slotArr[0] = target;
        BSTHashMap_InsertOrUpdate_fcad0(bucketBase, &key, slotArr, &slot);
    }
    result = sub_1401f9880((void*)target, (TESWorldSpace*)form, keyLo, keyHi, (void*)arg5, arg6, arg7);
    ++*(int*)&self->cellCount;
    return result;
}
