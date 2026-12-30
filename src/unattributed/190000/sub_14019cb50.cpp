// name: BSTHashMap::Lookup  // src: GUESS (confidence: medium) (hashes int key, walks bucket chain, assigns refcounted value into out-pointer with AddRef/Release)
// sub_14019cb50 -- hash lookup (key int -> chain in 0x18-byte buckets); assign found refcounted value into *out
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x10];          // 00
    long long unk10;                    // 10
};
}

namespace {
// Struct_14019cb50_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019cb50_out {
    void* storedRef;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14019cb50_out) == 0x8, "Struct_14019cb50_out layout");
}

namespace {
// Struct_14019cb50_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019cb50_node {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* storedRef;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019cb50_node) == 0x18, "Struct_14019cb50_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" unsigned char sub_14019cb50(clib::BSTScatterTable* self, int* key /* src: GUESS (medium) key being looked up */, Struct_14019cb50_out* out /* src: GUESS (medium) receives the found value */) {
    unsigned hash;  // src: GUESS (medium) hash of *key, filled by sub_140ce2570
    BSCRC32_CRC_4Bytes(&hash, *key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium) bucket array
    unsigned char result = 0;  // src: GUESS (high) 1 when the key was found
    if (buckets != 0) {
        unsigned long long bucketIdx = (self->capacity - 1U) & hash;  // src: GUESS (medium) bucket index from mask
        Struct_14019cb50_node* node = (Struct_14019cb50_node*)&((Struct_Holder_cap_el*)buckets)[bucketIdx];  // src: GUESS (medium) first entry of the chain
        if (((Struct_Holder_cap_el*)buckets)[bucketIdx].unk10 != 0) {
            while (node->key != *key) {
                node = (Struct_14019cb50_node*)node->next;
                if (&node->key == (int*)self->sentinel) return 0;  // reached end of chain without a match
            }
            void** oldValue = (void**)out->storedRef;  // src: GUESS (medium) previously held refcounted object
            void** newValue = (void**)node->storedRef;  // src: GUESS (medium) value stored in the matched entry
            if (oldValue != newValue) {
                if (newValue != 0) _InterlockedIncrement((volatile long*)(newValue + 1));
                out->storedRef = newValue;
                if (oldValue != 0) {
                    if (_InterlockedExchangeAdd((volatile long*)(oldValue + 1), -1) == 1)
                        ((PolymorphicObject*)oldValue)->DeletingDtor(1);  // last reference: release
                }
            }
            result = 1;
        }
    }
    return result;
}
