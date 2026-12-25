// name: BSTArray_PushBack12  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then copies a 12-byte record into data at index*3)
// BSTArray-style insert of a 12-byte record via sub_140ce0a20 allocator helper
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct ArrF {
    const char* vt;
    void* self;
};
struct Arr {
    char* data;
    unsigned count;
    unsigned pad;
    unsigned size;
};
}

extern "C" unsigned sub_1404c0500(Arr* array /* src: GUESS (medium) */, unsigned* record /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (medium)
    try {
        ArrF allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.self = array;
        index = BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->count, 12);  // src: GUESS (low)
        if (index != 0xFFFFFFFFu) {
            u64 offset = (unsigned long long)index * 3;  // src: GUESS (low)
            unsigned* records = (unsigned*)array->data;  // src: GUESS (medium)
            records[offset] = record[0];
            records[offset + 1] = record[1];
            records[offset + 2] = record[2];
        }
    } catch (...) {
        throw;
    }
    return index;  // src: GUESS (low)
}
