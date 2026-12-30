// name: BSGraphics::FindOrInsertCacheEntry  // src: GUESS (confidence: low) (hash lookup by *key with bucket chains; inserts a 0x28-byte node if missing; sets flag at +0x20 and )
// Hash-table find-or-insert of a 0x28-byte node keyed by *a2; marks node+0x20 and notifies via vtable.
#include "d3d11_slots.h"
#include "types/MemoryManager.h"

namespace {
// Struct_141010960_bucketTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141010960_bucketTable {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* sentinel;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* bucket;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141010960_bucketTable) == 0x28, "Struct_141010960_bucketTable layout");
}

namespace {
// Struct_141010960_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141010960_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* queries;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141010960_node) == 0x18, "Struct_141010960_node layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_141010960_newNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141010960_newNode {
    unsigned long long query;           // 00  src: GUESS (medium)
    unsigned long long pairedQuery;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned short isIssued;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_141010960_newNode) == 0x28, "Struct_141010960_newNode layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSTScatterTable_InsertOrAssign_138a0(char* self, unsigned long long* key, void** slot, unsigned long long* tag);  // 1410138a0

extern "C" char DAT_1433347a8[];
extern "C" unsigned DAT_143331a84;
extern "C" char* DAT_143330190;
extern "C" char* DAT_143331f30;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void* sub_141010960(char* unusedCtx /* src: GUESS (low) */, unsigned long long* key /* src: GUESS (high) */) {
    unsigned long long tag;  // src: GUESS (low)
    void* slot[3];  // src: GUESS (medium)
    Struct_141010960_bucketTable* bucketTable;  // src: GUESS (medium)
    char* bucket;  // src: GUESS (medium)
    Struct_141010960_node* node;  // src: GUESS (medium)
    Struct_141010960_newNode* newNode;  // src: GUESS (medium)
    char* entry;  // src: GUESS (medium)
    void* outNode;  // src: GUESS (low)
    (void)unusedCtx;
    slot[1] = (void*)0xFFFFFFFFFFFFFFFEull;
    bucketTable = (Struct_141010960_bucketTable*)(g_BSGraphics_FindOrInsertCacheEntry_data + 0x50u * g_BSGraphics_SubmitAndAdvanceRingSlot_index);
    BSCRC32_CRC_8Bytes(&tag, *key);
    bucket = (char*)bucketTable->bucket;
    if (!bucket) goto L5;
    // bucket index = low hash bits masked by (bucketCount - 1)
    node = (Struct_141010960_node*)(bucket + 0x18ull * ((unsigned)tag & (bucketTable->capacity - 1)));
    if (!node->next) goto L5;
    while (node->key != *key) {
        node = (Struct_141010960_node*)node->next;
        if ((char*)node == (char*)bucketTable->sentinel) goto L5;
    }
    entry = (char*)node->queries;
    outNode = node;
    goto check;
L5:
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    newNode = (Struct_141010960_newNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
    entry = (char*)newNode;
    slot[0] = newNode;
    if (newNode) {
        newNode->query = 0;
        newNode->pairedQuery = 0;
        newNode->unk10 = 0;
        newNode->unk18 = 0;
        newNode->isIssued = 0;
        tag = 0;
        *(unsigned*)&tag = 2;
        ((void (*)(char*, unsigned long long*, void*))(*(ID3D11Device_vtbl**)BSGraphics_pDevice)->CreateQuery)(BSGraphics_pDevice, &tag, newNode);
        ((void (*)(char*, unsigned long long*, void*))(*(ID3D11Device_vtbl**)BSGraphics_pDevice)->CreateQuery)(BSGraphics_pDevice, &tag, &newNode->pairedQuery);
    } else {
        entry = nullptr;
    }
    slot[0] = entry;
    outNode = BSTScatterTable_InsertOrAssign_138a0((char*)bucketTable, key, slot, &tag);  // src: GUESS (low)
check:
    if (!entry[0x20]) {
        entry[0x20] = 1;
        return ((void* (*)(char*, void*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->End)(BSGraphics_pContext, *(void**)entry);
    }
    return outNode;  // src: GUESS (low)
}
