// name: BSTHashMapBase<BSFixedString,BSTSmartPointer<ClipGeneratorData>>::GetAt  // src: LE_MAP (matched by reading the code, confidence: high: copies the counted value of clipGeneratorData for a project name; LE map has this instance)
// sub_1405414f0 -- hash-map lookup (buckets +0x28, mask count +0xc, sentinel +0x18, 0x18-byte entries): find *key; if found, assign the
// intrusive-ref value (entry+8) into *out (AddRef new, release old: on last ref run 3 member dtors + free 0x68 block). Returns found.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x10];          // 00
    long long unk10;                    // 10
};
}

namespace {
// Struct_1405414f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405414f0_entry {
    long long key;                    // 00  src: GUESS (medium)
    long long ref;                    // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405414f0_entry) == 0x18, "Struct_1405414f0_entry layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void BSTArray_BSFixedString_dtor(void*);  // 1401c6510
extern "C" void BSTArray_dtor_40f60(void*);  // 140540f60
extern "C" void BSTArrayBase_Destroy_eb420(void*);  // 1403eb420
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" bool sub_1405414f0(clib::BSTScatterTable* self /* src: GUESS (medium) hash map object */, s64* key /* src: GUESS (medium) lookup key pointer */, int** out /* src: GUESS (medium) output intrusive ref */) {
    unsigned hash[2];  // src: GUESS (medium) hash of *key, low dword used as bucket seed
    BSCRC32_CRC_8Bytes(hash, *key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium) bucket array base
    bool found = false;  // src: GUESS (high) result flag returned to caller
    if (buckets != 0) {
        unsigned long long bucketIdx = (self->capacity - 1U) & hash[0];  // src: GUESS (medium) mask-based bucket index
        Struct_1405414f0_entry* entry = (Struct_1405414f0_entry*)&((Struct_Holder_cap_el*)buckets)[bucketIdx];  // src: GUESS (medium) first node in bucket
        if (((Struct_Holder_cap_el*)buckets)[bucketIdx].unk10 != 0) {
            while (entry->key != *key) {
                entry = (Struct_1405414f0_entry*)entry->next;
                if ((long long*)entry == (long long*)self->sentinel) return false;  // sentinel reached: key absent
            }
            int* newRef = (int*)entry->ref;  // src: GUESS (medium) intrusive-ref value of matched entry
            int* oldRef = *out;  // src: GUESS (medium) previously held ref
            if (newRef != oldRef) {
                if (newRef != 0) _InterlockedIncrement((volatile long*)newRef);  // take new reference
                *out = newRef;
                if (oldRef != 0 && _InterlockedExchangeAdd((volatile long*)oldRef, -1) == 1) {
                    // last reference to old object: destroy members and free its block
                    BSTArray_BSFixedString_dtor(oldRef + 0x14);
                    BSTArray_dtor_40f60(oldRef + 0xe);
                    BSTArrayBase_Destroy_eb420(oldRef + 4);
                    operator_delete_sized(oldRef, 0x68);
                }
            }
            found = true;
        }
    }
    return found;
}
