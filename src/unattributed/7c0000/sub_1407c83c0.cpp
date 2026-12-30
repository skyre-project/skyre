// name: BSTHashMap::Find  // src: GUESS (confidence: medium) (hashes 64-bit key, walks bucket chain to match, swaps refcounted out-pointer on hit)
// sub_1407c83c0: hash-map lookup by key; on hit, retargets refcounted out-ptr to the node value and returns true.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1407c83c0_newVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c83c0_newVal {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c83c0_newVal) == 0xC, "Struct_1407c83c0_newVal layout");
}

namespace {
// Struct_1407c83c0_oldVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c83c0_oldVal {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407c83c0_oldVal) == 0x10, "Struct_1407c83c0_oldVal layout");
}

namespace {
// Struct_1407c83c0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c83c0_out {
    void* heldRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c83c0_out) == 0x8, "Struct_1407c83c0_out layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

namespace {
struct HNode {
    unsigned long long key;
    char* val;
    HNode* next;
};
}

extern "C" bool sub_1407c83c0(clib::BSTScatterTable* self /* src: GUESS (medium) */, u64* key /* src: GUESS (high) */, Struct_1407c83c0_out* out /* src: GUESS (high) */) {
    unsigned hashValue;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hashValue, *key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium)
    if (buckets) {
        unsigned long long bucketIndex = (unsigned long long)hashValue & (unsigned long long)(self->capacity - 1);  // src: GUESS (medium)
        HNode* node = &((HNode*)buckets)[bucketIndex];  // src: GUESS (medium)
        if (node->next) {
            while (node->key != *key) {
                node = node->next;
                if (node == (HNode*)self->sentinel)
                    return false;
            }
            Struct_1407c83c0_newVal* newVal = (Struct_1407c83c0_newVal*)node->val;  // src: GUESS (medium)
            Struct_1407c83c0_oldVal* oldVal = (Struct_1407c83c0_oldVal*)out->heldRef;  // src: GUESS (medium)
            if ((char*)newVal != (char*)oldVal) {
                if (newVal)
                    _InterlockedIncrement((volatile long*)&newVal->refCount);
                out->heldRef = newVal;
                if (oldVal) {
                    // refcount at +8; last reference releases through vtable slot 0
                    if (!_InterlockedDecrement((volatile long*)&oldVal->refCount))
                        ((PolymorphicObject*)oldVal)->DeletingDtor(1);
                }
            }
            return true;
        }
    }
    return false;
}
