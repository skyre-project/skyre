// name: KeyedIntArrayMap::RemoveValue  // src: GUESS (confidence: medium) (hashes key, walks bucket chain, finds val in int array, swap-removes it and decrements size)
// sub_1406315e0: find int key in scatter table and swap-remove element from its array
#include <stdint.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

namespace {
struct IntArray {
    unsigned int* data;
    unsigned long long pad08;
    unsigned int size;
};

struct Entry {
    unsigned int key;
    unsigned int pad04;
    IntArray* arr;
    Entry* next;
};

struct TableObj {
    char pad00[0xC];
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    Entry* sentinel;
    unsigned long long pad20;
    Entry* entries;
};
}

extern "C" void sub_1406315e0(TableObj* self, unsigned int key /* src: GUESS (medium) */, unsigned int val /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);
    Entry* entries = self->entries;
    if (!entries)
        return;

    Entry* e = &entries[hash & (self->capacity - 1)];  // src: GUESS (high)
    if (!e->next)
        return;

    // walk the bucket chain until the key matches or we wrap to the sentinel
    while (e->key != key) {
        e = e->next;
        if (e == self->sentinel)
            return;
    }

    IntArray* arr = e->arr;
    unsigned int i = 0;  // src: GUESS (high)
    unsigned int n = arr->size;
    unsigned int* pSize = &arr->size;
    unsigned int idx = 0xFFFFFFFF;  // src: GUESS (high)
    if (!n)
        return;

    do {
        if (idx != 0xFFFFFFFF)
            break;
        idx = i;
        if (arr->data[i] != val)
            idx = 0xFFFFFFFF;
        ++i;
    } while (i < n);

    if (idx == 0xFFFFFFFF)
        return;

    unsigned int rem = n - idx - 1;  // src: GUESS (medium)
    unsigned int cnt = 1;  // src: GUESS (medium)
    if (rem < 1)
        cnt = rem;
    // swap-remove: move the tail element into the hole, then shrink the size
    BSTArrayBase_MoveItems(pSize, arr->data, idx, n - cnt, cnt, 4);
    --*pSize;
}
