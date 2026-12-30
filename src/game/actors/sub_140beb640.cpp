// name: AnimationFileManagerSingleton::HeapSiftDown  // src: GUESS (confidence: medium) (sift-down over 16-byte heap slots keyed at +0; sole named caller is ProcessCurrentAndQueue)
// sift-down on 16-byte heap slots (dword key at +0) with errno/invalid_parameter null-slot paths
#include <string.h>
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140beb640_childSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140beb640_childSlot {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140beb640_childSlot) == 0x8, "Struct_140beb640_childSlot layout");
}

namespace {
// Struct_140beb640_holeSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140beb640_holeSlot {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140beb640_holeSlot) == 0x10, "Struct_140beb640_holeSlot layout");
}

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Slot16 {
    long long lo;
    long long hi;
};
}

namespace {
// one heap entry: the sort key and what it stands for
struct HeapEntry {
    int key;
    int unk04;
    void* value;
};
}

// body: MUDCRAB (bscore/BinaryHeap9f1520.cpp)
extern "C" unsigned int sub_140beb640(clib::BSTArray<void>* heap /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */) {
    HeapEntry* data = (HeapEntry*)heap->data;  // src: GUESS (medium)
    if (index >= heap->size / 2)
        return index;
    HeapEntry item;  // src: GUESS (medium)
    memcpy_s(&item, sizeof(item), &((HeapEntry*)heap->data)[index], sizeof(HeapEntry));
    const unsigned int start = index;  // src: GUESS (medium)
    while (index < heap->size / 2) {
        unsigned int child = 2 * index + 1;  // src: GUESS (medium)
        if (child < heap->size - 1 && ((HeapEntry*)heap->data)[child].key < ((HeapEntry*)heap->data)[child + 1].key)
            ++child;
        if (((HeapEntry*)heap->data)[child].key < item.key)
            break;
        memcpy_s(&((HeapEntry*)heap->data)[index], sizeof(HeapEntry), &((HeapEntry*)heap->data)[child], sizeof(HeapEntry));
        index = child;
    }
    if (index != start)
        memcpy_s(&((HeapEntry*)heap->data)[index], sizeof(HeapEntry), &item, sizeof(item));
    return index;
}
