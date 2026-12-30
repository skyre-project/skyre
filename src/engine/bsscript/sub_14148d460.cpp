// name: BSTScrapHashMap::Find  // src: GUESS (confidence: medium) (hashes a u64 key, walks bucket chain, copies tagged refcounted value into out on hit)
// Hash-map lookup by key (u64 at keyPtr); on hit, assigns the 0x10 pointer and 0x8 tag into out struct out with refcount handling.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14148d460_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14148d460_out {
    int typeTag;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* ref;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148d460_out) == 0x10, "Struct_14148d460_out layout");
}

namespace {
// Struct_14148d460_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14148d460_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    int typeTag;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* objectRef;                        // 10  src: GUESS (medium)
    void* next;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148d460_node) == 0x20, "Struct_14148d460_node layout");
}

extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" unsigned char sub_14148d460(clib::BSTScatterTable* self /* src: GUESS (medium) */, u64* keyPtr /* src: GUESS (medium) */, Struct_14148d460_out* out /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (medium) hash of key
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    char* buckets = (char*)self->entries;  // src: GUESS (medium) bucket array
    unsigned char found = 0;  // src: GUESS (high) return value
    if (buckets) {
        Struct_14148d460_node* node = &((Struct_14148d460_node*)buckets)[(hash & (unsigned int)(self->capacity - 1))];  // src: GUESS (medium) bucket node
        if (node->next) {
            while (node->key != *keyPtr) {
                node = (Struct_14148d460_node*)node->next;
                if ((char*)node == (char*)self->sentinel)
                    return found;  // src: GUESS (low)
            }
            if (node->typeTag == 1) {
                volatile long* newRef = (volatile long*)node->objectRef;  // src: GUESS (medium) refcounted object
                if (out->typeTag == 1) {
                    volatile long* oldRef = (volatile long*)out->ref;  // src: GUESS (medium) previous object in out
                    if (newRef != oldRef) {
                        if (newRef)
                            _InterlockedIncrement(newRef);
                        *(volatile long**)&out->ref = newRef;
                        BSScript_BoundScript_DecRef((int*)oldRef);
                    }
                } else {
                    *(volatile long**)&out->ref = newRef;
                    volatile long* retainRef = (volatile long*)node->objectRef;  // src: GUESS (medium) refcounted object
                    if (retainRef)
                        _InterlockedIncrement(retainRef);
                }
            } else {
                if (out->typeTag == 1)
                    BSScript_BoundScript_DecRef(out->ref);
                out->ref = node->objectRef;
            }
            out->typeTag = node->typeTag;
            found = 1;
        }
    }
    return found;  // src: GUESS (low)
}
