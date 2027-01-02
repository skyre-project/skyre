// name: BSTHashMapBase<BSFixedString,BSTSmartPointer<ClipGeneratorData>>::GetAt  // src: LE_MAP (matched by reading the code, confidence: high: copies the counted value of clipGeneratorData for a project name; LE map has this instance)
// sub_1405414f0 -- hash-map lookup (buckets +0x28, mask count +0xc, sentinel +0x18, 0x18-byte entries): find *key; if found, assign the
// intrusive-ref value (entry+8) into *out (AddRef new, release old: on last ref run 3 member dtors + free 0x68 block). Returns found.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"
#include "hash_map.h"


extern "C" void BSTArray_BSFixedString_dtor(void*);  // 1401c6510
extern "C" void BSTArray_dtor_40f60(void*);  // 140540f60
extern "C" void BSTArrayBase_Destroy_eb420(void*);  // 1403eb420
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" bool sub_1405414f0(clib::BSTScatterTable* self /* src: GUESS (medium) hash map object */, s64* key /* src: GUESS (medium) lookup key pointer */, int** out /* src: GUESS (medium) output intrusive ref */) {
    bool found = false;  // src: GUESS (high) result flag returned to caller
    int* newRef;  // src: GUESS (medium) intrusive-ref value of matched entry
    if (hash_map::TableOf<hash_map::StringKey, int*>(*self).Find(*(const hash_map::StringKey*)key, newRef)) {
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
    return found;
}
