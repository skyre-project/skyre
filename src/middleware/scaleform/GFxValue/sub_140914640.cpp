// name: BSTArray_BinarySearch_U64  // src: GUESS (confidence: medium) (binary search for a 64-bit value in a sorted array; returns whether it is there)
// sub_140914640: cloned from sub_140951ab0 (same instruction shape; address references re-pointed by shapeclone.py)
// Binary search for *a2 in sorted uint64 array (this->data at +0, count at +0x10); returns found.
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// the array read as a sorted array of 8-byte keys
struct SortedKeys_951ab0 {
    const unsigned long long* items;
    unsigned long long unk08;
    unsigned int count;

    static int Order(const unsigned long long& left, const unsigned long long& right) {
        return left > right ? 1 : (left < right ? -1 : 0);
    }
    // binary search; index is the match, or where the key would go
    bool Find(const unsigned long long& key, unsigned int& index) const {
        bool found = false;
        int low = 0;
        unsigned int at = 0xFFFFFFFF;
        if (count == 0) {
            at = low;
        } else {
            int high = (int)count - 1;
            while (low <= high && at == 0xFFFFFFFF) {
                const unsigned int middle = low + ((high - low) >> 1);
                const int order = Order(key, items[middle]);
                if (order < 0) {
                    high = middle - 1;
                } else if (order == 0) {
                    at = middle;
                    found = true;
                } else {
                    low = middle + 1;
                }
            }
            if (at == 0xFFFFFFFF)
                at = low;
        }
        index = at;
        return found;
    }
    unsigned int IndexOf(const unsigned long long& key) const {
        unsigned int index;
        return Find(key, index) ? index : 0xFFFFFFFF;
    }
};
}

// body: MUDCRAB (unmapped/support/SortedPointerArray951ab0.cpp)
extern "C" bool sub_140914640(clib::BSTArray<void>* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    return ((const SortedKeys_951ab0*)self)->IndexOf(*key) != 0xFFFFFFFF;
}
