// name: BSScript_PoolAcquireNode  // src: GUESS (confidence: low) (pops free-list head at pool+0x18, refills via 0x80-byte block when empty)
// sub_141490310: pool free-list pop; refills via sub_140ce3f70(pool, 0x80) when empty.
#include "types/BSScriptPoolEntry.h"
#include "types/Struct_141490200.h"

namespace {
// Struct_141490310_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141490310_entry {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;  // 30
    unsigned char _pad_38[0x30];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_141490310_entry) == 0x70, "Struct_141490310_entry layout");
}
extern "C" void AllocateFromScrapHeap(void* a, void* b);  // 140ce3f70

extern "C" BSScriptPoolEntry* sub_141490310(Struct_141490200* pool /* src: GUESS (medium) */) {
    BSScriptPoolEntry* node = pool->unk18;  // src: GUESS (medium) free-list head
    if (node) {
        pool->unk18 = node->next;
        node->next = 0;
        node->keyCount = 0;
        return node;  // src: GUESS (low)
    }
    BSScriptPoolEntry* entry = (BSScriptPoolEntry*)((char* (*)(char*, char*))AllocateFromScrapHeap)((char*)pool, (char*)0x80);  // src: GUESS (medium) refilled block
    *(unsigned int*)&pool->unk0C += 6;
    entry->next = 0;
    entry->keyCount = 0;
    return entry;  // src: GUESS (low)
}
