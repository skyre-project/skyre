// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (walks every bucket chain releasing each refcounted 0x28-byte value, then tail-calls the map's finali)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140216ca0_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140216ca0_map {
    void* unk00;                        // 00
    unsigned int mapCapacity;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* buckets;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140216ca0_map) == 0x18, "Struct_140216ca0_map layout");
}

namespace {
// Struct_140216ca0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140216ca0_node {
    char* next;                        // 00  src: GUESS (low)
    unsigned long long key;           // 08  src: GUESS (medium)
    char* mappedValue;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140216ca0_node) == 0x18, "Struct_140216ca0_node layout");
}

// Opaque_140216ca0_bucketArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140216ca0_bucketArray;

namespace {
// Struct_140216ca0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140216ca0_self {
    unsigned char _pad_0[0x8];
    unsigned char hashMap[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int bucketCount;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* bucketArray;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140216ca0_self) == 0x20, "Struct_140216ca0_self layout");
}

namespace {
// Struct_140216ca0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140216ca0_value {
    void* refObject;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* entries;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    int count;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140216ca0_value) == 0x28, "Struct_140216ca0_value layout");
}
// Iterates a hash-map's buckets, releasing each node's value holder (refcounted, 0x28-byte block), then tail-calls the map's finalizer.
extern "C" void BSTHashMap_Clear_16840(void* self);  // 140216840
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_140216ca0(Struct_140216ca0_self* self /* src: GUESS (medium) */) {
    Struct_140216ca0_map* map = (Struct_140216ca0_map*)&self->hashMap;  // src: GUESS (medium)
    unsigned bucketIndex = 0;  // src: GUESS (medium)
    unsigned bucketCount = self->bucketCount;  // src: GUESS (medium)
    if (bucketCount) {
        Opaque_140216ca0_bucketArray* bucketArray = (Opaque_140216ca0_bucketArray*)self->bucketArray;  // src: GUESS (medium)
        Struct_140216ca0_node* node;  // src: GUESS (medium)
        for (;;) {
            node = (Struct_140216ca0_node*)((char**)bucketArray)[bucketIndex];
            if (node) break;
            if (++bucketIndex >= bucketCount) return BSTHashMap_Clear_16840(map);
        }
        do {
            Struct_140216ca0_value* value = (Struct_140216ca0_value*)node->mappedValue;  // src: GUESS (medium)
            char* next = node->next;  // src: GUESS (low)
            if (next) {
                node = (Struct_140216ca0_node*)next;
            } else {
                unsigned long long key = node->key;  // src: GUESS (low)
                unsigned nextIdx = ((unsigned (*)(void*, unsigned long long))((void**)map->unk00)[1])(map, key) + 1;  // src: GUESS (medium)
                unsigned mapCap = map->mapCapacity;  // src: GUESS (medium)
                if (nextIdx >= mapCap) {
                    node = nullptr;
                } else {
                    char** buckets = (char**)map->buckets;  // src: GUESS (medium)
                    for (;;) {
                        node = (Struct_140216ca0_node*)buckets[nextIdx];
                        if (node) break;
                        nextIdx++;
                        if (nextIdx >= mapCap) {
                            node = nullptr;
                            break;
                        }
                    }
                }
            }
            if (value) {
                // Release the value's inner ref-holder before freeing the block.
                if (value->entries) {
                    BSTArrayHeapAllocator_Deallocate(&value->entries);
                    value->count = 0;
                }
                char* valuePtr;  // src: GUESS (medium)
                if (value->entries) {
                    BSTArrayHeapAllocator_Deallocate(&value->entries);
                    valuePtr = (char*)&value->count;
                    value->count = 0;
                } else {
                    valuePtr = (char*)&value->count;
                }
                BSTArrayBase_dtor_e0ca0(valuePtr);
                BSTArrayHeapAllocator_dtor(&value->entries);
                NiRefObject* holder = (NiRefObject*)value->refObject;  // src: GUESS (medium)
                if (value->refObject && _InterlockedExchangeAdd((volatile long*)&holder->_refCount, 0xFFFFFFFF) == 1)
                    holder->DeleteThis();
                operator_delete_sized(value, 0x28);
            }
        } while (node);
    }
    return BSTHashMap_Clear_16840(map);
}
