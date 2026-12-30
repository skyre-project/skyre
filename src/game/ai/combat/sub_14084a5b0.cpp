// Hash-table lookup/insert keyed by pointer; grows storage, stores *val at the slot, returns the slot base.
// name: BSTPointerHashMap::FindOrInsert  // src: GUESS (confidence: medium) (lookup, grow, then insert with key and value)
#include "types/MemoryManager.h"
#include "types/CombatBlackboardKey.h"
#include <windows.h>

// Opaque_14084a5b0_entries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14084a5b0_entries;

namespace {
// Struct_14084a5b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14084a5b0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int slotIndex;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14084a5b0_node) == 0x18, "Struct_14084a5b0_node layout");
}

namespace {
// Struct_14084a5b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14084a5b0_self {
    unsigned char _pad_0[0x8];
    unsigned char keyMap[0x4];           // 08  src: GUESS (medium)
    unsigned int mapCapacity;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;                        // 28  src: GUESS (low)
    void* storage;                        // 30  src: GUESS (medium)
    unsigned int capacity;                 // 38  src: GUESS (low)
    unsigned int storageSize;                 // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14084a5b0_self) == 0x40, "Struct_14084a5b0_self layout");
}

extern "C" int dword_14369AC98;
extern "C" char unk_14369A810[];

#include <stdint.h>
#include "skd_ints.h"
struct MemoryManager;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTHashMap_Insert_644c0(void* self, unsigned long long* keyp, unsigned* idxp, unsigned* hashp);  // 1405644c0

extern "C" void* sub_14084a5b0(Struct_14084a5b0_self* self /* src: GUESS (high) */, CombatBlackboardKey* key /* src: GUESS (high) */, u64* valp /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: key -> CombatBlackboardKey)
    unsigned hash;  // src: GUESS (medium) (hash of key from sub_140ce25f0)
    unsigned slotIndex;  // src: GUESS (medium) (offset of the new or found entry)
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);
    char* buckets = (char*)self->buckets;  // src: GUESS (medium) (bucket array base)
    if (buckets) {
        Struct_14084a5b0_node* node = (Struct_14084a5b0_node*)(buckets + 0x18ULL * (hash & (unsigned)(self->mapCapacity - 1)));  // src: GUESS (medium) (current chain node)
        while (node->next != 0) {
            if (node->key == (unsigned long long)key) {
                slotIndex = node->slotIndex;
                goto found;
            }
            node = (Struct_14084a5b0_node*)node->next;
            if ((char*)node == (char*)self->sentinel) break;
        }
    }
    {
        unsigned newCount = self->storageSize + 8;  // src: GUESS (medium) (entry count after insert)
        if (newCount > self->capacity) {
            Opaque_14084a5b0_entries* oldBuckets = (Opaque_14084a5b0_entries*)self->storage;  // src: GUESS (medium) (storage to free after move)
            unsigned newCap = 0x10;  // src: GUESS (medium) (new capacity, minimum 16)
            if (2 * newCount > 0x10) newCap = 2 * newCount;
            self->capacity = newCap;
            if (dword_14369AC98 != 2)
                ((MemoryManager*)unk_14369A810)->OneTimeInit(&dword_14369AC98);
            Opaque_14084a5b0_entries* newBuckets = (Opaque_14084a5b0_entries*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)unk_14369A810, newCap, 0, 0);  // src: GUESS (medium) (freshly allocated storage)
            self->storage = newBuckets;
            if (oldBuckets) {
                crt_memcpy_s_0c240(newBuckets, self->capacity, oldBuckets, self->storageSize);
                if (dword_14369AC98 != 2)
                    ((MemoryManager*)unk_14369A810)->OneTimeInit(&dword_14369AC98);
                ((MemoryManager*)unk_14369A810)->Deallocate(oldBuckets, 0);
            }
        }
        slotIndex = self->storageSize;
        self->storageSize = newCount;
        *(unsigned long long*)((char*)self->storage + slotIndex) = 0;
        unsigned idx = slotIndex;  // src: GUESS (medium) (index passed to insert helper)
        CombatBlackboardKey* keyCopy = key;  // src: GUESS (medium) (key passed by pointer to insert helper)
        BSTHashMap_Insert_644c0(&self->keyMap, (unsigned long long*)&keyCopy, &idx, &hash);
    }
found: {
    char* entries = (char*)self->storage;  // src: GUESS (medium) (storage base returned to caller)
    *(unsigned long long*)(entries + slotIndex) = *valp;
    return entries;  // src: GUESS (low)
}
}
