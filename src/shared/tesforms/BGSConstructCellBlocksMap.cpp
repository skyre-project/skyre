// BGSConstructCellBlocksMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSConstructCellBlocksMap.h
#include "types/BGSConstructCellBlocksMap.h"
#include "types/TESObjectREFR.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include "types/TESObjectCELL.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_1401f96b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f96b0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* cellsMap;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f96b0_node) == 0x18, "Struct_1401f96b0_node layout");
}
namespace {
// Struct_1401f96b0_cacheEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f96b0_cacheEntry {
    unsigned char _pad_0[0xC];
    unsigned char capacity[0x8];           // 0C  src: GUESS (low)
    int lastFreeIndex;                          // 14  src: GUESS (medium)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;           // 28  src: GUESS (medium)
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1401f96b0_cacheEntry) == 0x38, "Struct_1401f96b0_cacheEntry layout");
}
namespace {
// Struct_1401f96b0_newNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f96b0_newNode {
    unsigned char _pad_0[0xC];
    unsigned char capacity[0x8];           // 0C  src: GUESS (low)
    int lastFreeIndex;                          // 14  src: GUESS (medium)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f96b0_newNode) == 0x30, "Struct_1401f96b0_newNode layout");
}
namespace {
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" unsigned int TESObjectCELL_GetGroupBlockKey(TESObjectCELL* cell);  // 1402b9650
struct Actor;
struct MemoryManager;
struct TESForm;
struct TESObjectCELL;
struct TESObjectREFR;
extern "C" bool TESObjectREFR_GetPermanentlyPersistent(TESObjectREFR* a);  // 1402e4b10
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" long long BGSConstructFormsMap_AddForm(void* obj, TESForm* form, int a4, int a5);  // 1401f8d60
extern "C" char BSTHashMap_Insert_fcc60(void* self, void* key, void* out1, void* out2);  // 1401fcc60
extern "C" unsigned int BGSConstructCellsMap_AddCellForm_f9210(void* obj, TESForm* form, Actor* a3, unsigned int a4, unsigned int a5);  // 1401f9210
extern "C" char DAT_142079200[];
extern "C" char DAT_1420791f8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// sub_1401f96b0  name: BGSConstructCellBlocksMap::AddCellForm  // src: LE_MAP (?AddCellForm@BGSConstructCellBlocksMap@@QAEXPAVTESObjectCELL@@PAVTESForm@@II@Z, best candidate within its source file (tools: small pool), confidence: medium: score 12.2, 2.5 above the next one)
// sub_1401f96b0: cached-lookup dispatcher (virtual getter, lazy 0x38 alloc, hash-bucket find / 0x30 node create).
long long BGSConstructCellBlocksMap::AddCellForm(TESObjectCELL* ref /* src: GUESS (low) */, Actor* form /* src: GUESS (medium) */, int extraA /* src: GUESS (low) */, int extraB /* src: GUESS (low) */) {
    SKD_FN(1401f96b0);
    BGSConstructCellBlocksMap* self /* src: GUESS (medium) */ = this;
    if (self->separatesPersistentForms && form) {
        TESObjectREFR* formData = form->AsReference2();  // src: GUESS (medium) virtual getter slot 0x160
        if (formData && TESObjectREFR_GetPermanentlyPersistent(formData) && (*(char*)&formData->inGameFormFlags & 2) == 0) {
            Struct_1401f96b0_cacheEntry* cacheEntry = (Struct_1401f96b0_cacheEntry*)self->persistentFormsMap;  // lazily allocated 0x38 cache object (src: GUESS (low))
            if (!cacheEntry) {
                cacheEntry = (Struct_1401f96b0_cacheEntry*)MemoryManager_Allocate_0b9f0(0x38);  // src: GUESS (low)
                if (cacheEntry) {
                    (*(unsigned long long*)&cacheEntry->capacity) = 0;
                    cacheEntry->sentinel = g_TESFormMap_FindOrInsertForwarding_data;
                    cacheEntry->lastFreeIndex = 0;
                    cacheEntry->entries = 0;
                    cacheEntry->unk30 = 0;
                } else {
                    cacheEntry = 0;
                }
                self->persistentFormsMap = cacheEntry;
            }
            return BGSConstructFormsMap_AddForm(cacheEntry, form, extraA, extraB);  // src: GUESS (low)
        }
    }
    unsigned formKey = TESObjectCELL_GetGroupBlockKey(ref);  // src: GUESS (medium) key from ref
    unsigned long long hashValue;  // src: GUESS (low) CRC output, reused as new node ptr
    BSCRC32_CRC_4Bytes(&hashValue, formKey);
    char* entry;  // src: GUESS (low) found or newly created node
    char* bucketArray = (char*)self->cellBlockMapEntries;  // hash buckets, 0x18 bytes each (src: GUESS (low))
    Struct_1401f96b0_node* node;  // src: GUESS (low)
    if (bucketArray && (node = (Struct_1401f96b0_node*)(bucketArray + 0x18ULL * ((unsigned)hashValue & (self->cellBlockMapCapacity - 1))),
                        *(char**)&node->next)) {
        while (node->key != formKey) {
            node = (Struct_1401f96b0_node*)node->next;
            if ((char*)node == (char*)self->cellBlockMapSentinel)
                goto LABEL_16;
        }
        entry = (char*)node->cellsMap;
    } else {
    LABEL_16:
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1401f96b0_newNode* newNode = (Struct_1401f96b0_newNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium) MemoryManager alloc
        hashValue = (unsigned long long)newNode;
        entry = (char*)newNode;
        if (newNode) {
            (*(unsigned long long*)&newNode->capacity) = 0;
            newNode->lastFreeIndex = 0;
            newNode->sentinel = g_BGSConstructCellBlocksMap_AddCellForm_data;
            newNode->entries = 0;
        } else {
            entry = 0;
        }
        long long nodeSlot[1];  // src: GUESS (low) out-param array for bucket insert
        nodeSlot[0] = (long long)entry;
        BSTHashMap_Insert_fcc60(&self->cellBlockMap, &formKey, nodeSlot, &hashValue);
    }
    BGSConstructCellsMap_AddCellForm_f9210(entry, ref, form, extraA, extraB);
}
