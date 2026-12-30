// name: BSTHashMap::Lookup  // src: GUESS (confidence: medium) (hashes u32 key, walks bucket chain to sentinel, assigns refcounted value to out pointer with add-ref)
// Hash-map lookup by u32 key; on hit, assigns the found refcounted value to *out (swap + refcount release).
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409b7930_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b7930_oldRef {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b7930_oldRef) == 0x18, "Struct_1409b7930_oldRef layout");
}

namespace {
struct Struct_1409b7930_node;
}

namespace {
// Struct_1409b7930_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b7930_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* ref;                        // 08  src: GUESS (low)
    Struct_1409b7930_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b7930_node) == 0x18, "Struct_1409b7930_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void ClearSharedEntryArray(void* p);  // 1409b7100

extern "C" unsigned char sub_1409b7930(clib::BSTScatterTable* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, volatile signed __int32** outRef /* src: GUESS (medium) */) {
    int hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *key);
    char* buckets = (char*)map->entries;
    unsigned char found = 0;  // src: GUESS (medium)
    if (buckets) {
        unsigned mask = map->capacity - 1;  // src: GUESS (medium)
        unsigned long long idx = (unsigned long long)(unsigned)hash & (unsigned long long)mask;  // src: GUESS (medium)
        Struct_1409b7930_node* node = &((Struct_1409b7930_node*)buckets)[idx];  // src: GUESS (medium)
        if (node->next != nullptr) {
            while (node->key != *key) {
                node = node->next;
                // Walked off the end of the chain: key not present.
                if ((char*)node == (char*)map->sentinel)
                    return 0;
            }
            volatile signed __int32* newRef = (volatile int*)node->ref;  // src: GUESS (medium)
            volatile Struct_1409b7930_oldRef* oldRef = (Struct_1409b7930_oldRef*)*outRef;  // src: GUESS (medium)
            if (newRef != &oldRef->refCount) {
                if (newRef)
                    _InterlockedIncrement((volatile long*)newRef);
                *outRef = newRef;
                // Release the previous value; free it when the last reference drops.
                if (oldRef) {
                    if (_InterlockedExchangeAdd((volatile long*)oldRef, -1) == 1) {
                        // sub_1409b7100 is ClearSharedEntryArray (clears the object's shared array).
                        ClearSharedEntryArray((char*)&oldRef->entries);
                        operator_delete_sized((void*)oldRef, 0x38);
                    }
                }
            }
            found = 1;
        }
    }
    return found;  // src: GUESS (low)
}
