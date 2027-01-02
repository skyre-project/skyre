// name: HashTable_LookupAndSwapRef  // src: GUESS (confidence: low) (hashes 64-bit key, probes bucket chain, swaps refcounted value in *slot, frees old on last release)
#include "types/Struct_141095c70.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_141095c70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141095c70_self {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xBD8];       // 20
    unsigned char _pad_BF8[0x28];
    void* entries;                     // C20
};
static_assert(sizeof(Struct_141095c70_self) == 0xC28, "Struct_141095c70_self layout");
}

namespace {
// Struct_141095c70_bucketNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141095c70_bucketNode {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* ref;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141095c70_bucketNode) == 0x18, "Struct_141095c70_bucketNode layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void HavokThread_dtor(void* p);  // 1410a0ea0

// Hash-table lookup keyed by *key; swaps the refcounted value held in *slot.
extern "C" bool sub_141095c70(Struct_141095c70_self* self /* src: GUESS (medium) */, Struct_141095c70* key /* src: GUESS (medium) */, volatile long** slot /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&hash, key->threadId);
    char* bucketTable = (char*)self->entries;  // src: GUESS (medium)
    if (bucketTable) {
        unsigned long long bucketMask = (unsigned)(self->capacity - 1);  // src: GUESS (medium)
        unsigned long long bucketIndex = (unsigned long long)hash & bucketMask;  // src: GUESS (medium)
        Struct_141095c70_bucketNode* bucketNode = &((Struct_141095c70_bucketNode*)bucketTable)[bucketIndex];  // src: GUESS (medium)
        if (bucketNode->next != 0) {
            // Walk the chain until the node with a matching key; stop at the chain end.
            while (bucketNode->key != key->threadId) {
                bucketNode = (Struct_141095c70_bucketNode*)bucketNode->next;
                if ((char*)bucketNode == (char*)self->sentinel)
                    return false;
            }
            volatile long* newRef = (volatile long*)bucketNode->ref;  // src: GUESS (medium)
            volatile long* oldRef = *slot;  // src: GUESS (medium)
            if (newRef != oldRef) {
                if (newRef)
                    _InterlockedIncrement(newRef);
                *slot = newRef;
                if (oldRef) {
                    // Last reference dropped: destroy and free the old object.
                    if (_InterlockedExchangeAdd(oldRef, -1) == 1) {
                        HavokThread_dtor((void*)oldRef);
                        operator_delete_sized((void*)oldRef, 0x258);
                    }
                }
            }
            return true;
        }
    }
    return false;
}
