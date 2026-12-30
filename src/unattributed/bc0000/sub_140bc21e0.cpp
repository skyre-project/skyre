// name: FindAnimationGraphChannel  // src: GUESS (confidence: medium) (index of the channel whose name matches in an array of channel pointers; IsChannelRegistered calls it)
// sub_140bc21e0 -- linear search of a ref-counted pointer array (data +0, size +0x10) from index a3 for the first entry whose +0x10 equals *a2;
// each probed entry is held (lock inc) across the compare and released (xadd -1, deleting dtor at 0). Returns the index or 0xffffffff.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140bc21e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc21e0_entry {
    void* unk00;                        // 00
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long key;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc21e0_entry) == 0x18, "Struct_140bc21e0_entry layout");
}

// sub_140bc21e0: scan ref-counted pointer array from index a3 for entry whose +0x10 matches *a2; returns its index or -1
extern "C" unsigned int sub_140bc21e0(clib::BSTArray<void>* array /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */) {
    unsigned int count = array->size;  // src: GUESS (medium) array size at +0x10
    unsigned int index = startIndex;  // src: GUESS (medium) current probe index
    unsigned int result = 0xFFFFFFFFu;  // src: GUESS (high) returned index, -1 if none
    if (startIndex >= count)
        return 0xFFFFFFFFu;
    u64 byteOffset = 8ull * startIndex;  // src: GUESS (high) pointer-sized stride
    do {
        unsigned int prevIndex = index;  // src: GUESS (medium) index of the entry before this probe
        if (result != 0xFFFFFFFFu)
            break;
        Struct_140bc21e0_entry* entry = (Struct_140bc21e0_entry*)*(char**)((char*)array->data + byteOffset);  // src: GUESS (medium) held array element
        volatile long* refCount = (volatile long*)&entry->refCount;  // src: GUESS (high) refcount at +8
        bool matched = false;  // src: GUESS (high) entry key compare result
        if (entry) {
            _InterlockedIncrement(refCount);  // hold the entry across the compare
            if (entry->key == *key)
                matched = true;
        }
        if (entry && _InterlockedExchangeAdd(refCount, -1) == 1)  // last reference dropped
            ((PolymorphicObject*)entry)->DeletingDtor(1);
        ++index;
        byteOffset += 8;
        result = prevIndex;
        if (!matched)
            result = 0xFFFFFFFFu;
    } while (index < count);
    return result;
}
