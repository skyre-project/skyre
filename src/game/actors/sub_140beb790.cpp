// name: SiftDownHeapElement  // src: GUESS (confidence: medium) (max-heap sift-down over 16-byte elements keyed by low u32, with MSVC checked-iterator guards)
// sub_140beb790 -- sift-down for a binary max-heap of 16-byte elements (u32 key first) held in a container
// {E* data; ...; u32 +0x10 = 2*count-ish bound}: take the element at `idx`, move larger children up while their key
// is >= the sifted key, and store the element at its final slot.  Returns the final index.  Keeps retail's
// null-pointer guards (errno = EINVAL + _invalid_parameter_noinfo, as MSVC's checked iterators do).
#include <string.h>
#include "types/Struct_140beb790.h"
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct E {
    unsigned long long a, b;
};
}

namespace {
// one heap entry: the sort key and what it stands for
struct HeapEntry {
    unsigned int key;
    int unk04;
    void* value;
};
struct EntryHeap {
    HeapEntry* data;
    char unk08[8];
    unsigned int size;
};
}

// body: MUDCRAB (bscore/BinaryHeap9f1520.cpp)
extern "C" unsigned sub_140beb790(Struct_140beb790* self, unsigned idx /* src: GUESS (high) heap index to sift down from */) {
    EntryHeap* heap = (EntryHeap*)self;  // src: GUESS (medium)
    if (idx >= heap->size / 2)
        return idx;
    HeapEntry item;  // src: GUESS (medium)
    memcpy_s(&item, sizeof(item), &heap->data[idx], sizeof(HeapEntry));
    const unsigned int start = idx;  // src: GUESS (medium)
    while (idx < heap->size / 2) {
        unsigned int child = 2 * idx + 1;  // src: GUESS (medium)
        if (child < heap->size - 1 && heap->data[child].key < heap->data[child + 1].key)
            ++child;
        if (heap->data[child].key < item.key)
            break;
        memcpy_s(&heap->data[idx], sizeof(HeapEntry), &heap->data[child], sizeof(HeapEntry));
        idx = child;
    }
    if (idx != start)
        memcpy_s(&heap->data[idx], sizeof(HeapEntry), &item, sizeof(item));
    return idx;
}
