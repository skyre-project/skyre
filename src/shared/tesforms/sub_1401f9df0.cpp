// name: TESForms_LookupOrCreateEntry  // src: GUESS (confidence: low) (hashes request+0x14 key, probes table buckets, on miss allocates 0x40 node and inserts via BSTHashMa)
// Hash-table lookup by key a2->+0x14; on miss, allocate and insert a new node, then tail-call sub_1401f9880.
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESWorldSpace;

namespace {
// Struct_1401f9df0_slotNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f9df0_slotNode {
    unsigned char _pad_0[0x14];
    unsigned int unk14;                 // 14
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;           // 28  src: GUESS (medium)
    unsigned long long unk30;           // 30
    unsigned char unk38;                // 38
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_1401f9df0_slotNode) == 0x40, "Struct_1401f9df0_slotNode layout");
}

namespace {
// Struct_1401f9df0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f9df0_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long cellMap;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f9df0_entry) == 0x18, "Struct_1401f9df0_entry layout");
}

namespace {
// Struct_1401f9df0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f9df0_node {
    unsigned char _pad_0[0xC];
    unsigned char capacity[0x8];           // 0C  src: GUESS (medium)
    unsigned int unk14;                 // 14
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;           // 28  src: GUESS (medium)
    unsigned long long unk30;           // 30
    unsigned char unk38;                // 38
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_1401f9df0_node) == 0x40, "Struct_1401f9df0_node layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" char BSTHashMap_InsertOrUpdate_fcad0(void* self, void* key, void* slot, void* out);  // 1401fcad0
extern "C" long long sub_1401f9880(void* cache, TESWorldSpace* a2, unsigned int keyLo, unsigned int keyHi, void* form, int a6, int a7);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1420791f4[];

extern "C" long long sub_1401f9df0(clib::BSTScatterTable* table /* src: GUESS (medium) */, TESForm* request /* src: GUESS (low) */, unsigned rowIn /* src: GUESS (low) */, unsigned colIn /* src: GUESS (low) */, long long ctxPtr /* src: GUESS (low) */, int softHint /* src: GUESS (low) */, int hardHint /* src: GUESS (low) */) {
    unsigned long long hashOrNode;  // src: GUESS (low)
    unsigned keySlot;  // src: GUESS (low)
    Struct_1401f9df0_slotNode* slotNode;  // src: GUESS (low)
    Struct_1401f9df0_node* node;  // src: GUESS (low)
    Struct_1401f9df0_entry* entry;  // src: GUESS (low)
    unsigned key = request->formID;
    keySlot = key;
    BSCRC32_CRC_4Bytes(&hashOrNode, key);
    long long buckets = (long long)table->entries;
    if (!buckets)
        goto LABEL5;
    {
        unsigned long long bucketIndex = (unsigned)hashOrNode & (table->capacity - 1);
        entry = (Struct_1401f9df0_entry*)(buckets + 0x18 * bucketIndex);
        if (entry->next == 0)
            goto LABEL5;
    }
    // Walk the collision chain looking for an existing entry with this key.
    while (entry->key != key) {
        entry = (Struct_1401f9df0_entry*)entry->next;
        if ((long long)entry == (long long)table->sentinel)
            goto LABEL5;
    }
    node = (Struct_1401f9df0_node*)entry->cellMap;
    goto DONE;
LABEL5:
    // Miss: allocate a new 0x40-byte node and insert it.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    hashOrNode = (unsigned long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);
    node = (Struct_1401f9df0_node*)hashOrNode;
    if (hashOrNode) {
        (*(unsigned long long*)&node->capacity) = 0;
        node->unk14 = 0;
        node->sentinel = g_BGSConstructFormsInFileMap_AddCellForm_data_2;
        node->entries = 0;
        node->unk30 = 0;
        node->unk38 = 1;
    } else {
        node = 0;
    }
    slotNode = (Struct_1401f9df0_slotNode*)node;
    BSTHashMap_InsertOrUpdate_fcad0((char*)table + 8, &keySlot, &slotNode, &hashOrNode);
DONE:
    return sub_1401f9880(node, (TESWorldSpace*)request, rowIn, colIn, (void*)ctxPtr, softHint, hardHint);
}
