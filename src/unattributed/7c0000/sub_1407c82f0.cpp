// name: HashMapLookup  // src: GUESS (confidence: medium) (hash-bucket probe, refcounted value swap)
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1407c82f0_value: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c82f0_value {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c82f0_value) == 0x10, "Struct_1407c82f0_value layout");
}

namespace {
// Struct_1407c82f0_currentValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c82f0_currentValue {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407c82f0_currentValue) == 0x10, "Struct_1407c82f0_currentValue layout");
}

namespace {
// Struct_1407c82f0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407c82f0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* mappedRef;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c82f0_node) == 0x18, "Struct_1407c82f0_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

// Hash-map lookup keyed by *key; on hit, swaps the node's refcounted value into *outValue (AddRef new, Release old).
extern "C" unsigned char sub_1407c82f0(clib::BSTScatterTable* self /* src: GUESS (high) */, u64* key /* src: GUESS (high) */, long long* outValue /* src: GUESS (high) */) {  // src: GUESS (confidence: low) (read off the code: key -> u64*)
    unsigned int hash;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&hash, *key);  // hashes the key into a 32-bit bucket seed
    char* buckets = (char*)self->entries;  // src: GUESS (medium)
    unsigned char result = 0;  // src: GUESS (high)
    if (buckets) {
        unsigned long long idx = (unsigned long long)hash & (unsigned long long)(self->capacity - 1);  // src: GUESS (medium)
        Struct_1407c82f0_node* node = (Struct_1407c82f0_node*)(buckets + idx * 0x18);  // src: GUESS (medium)
        if (node->next != nullptr) {
            while (node->key != (unsigned long long)*key) {
                node = (Struct_1407c82f0_node*)node->next;
                if ((char*)node == (char*)self->sentinel)
                    return 0;
            }
            void* value = node->mappedRef;  // src: GUESS (medium)
            Struct_1407c82f0_currentValue* currentValue = (Struct_1407c82f0_currentValue*)*outValue;  // src: GUESS (medium)
            if (value != currentValue) {
                if (value)
                    _InterlockedIncrement((volatile long*)((Struct_1407c82f0_value*)value)->refCount);
                *outValue = (long long)value;
                if (currentValue) {
                    // Old value's refcount hit zero: call its slot-0 destructor.
                    if (!_InterlockedDecrement((volatile long*)&currentValue->refCount))
                        ((PolymorphicObject*)currentValue)->DeletingDtor(1);
                }
            }
            result = 1;
        }
    }
    return result;
}
