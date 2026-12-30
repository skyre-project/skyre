// name: BSTArray::Push  // src: GUESS (confidence: medium) (allocates a slot via ReserveSlot, stores the value at data[index], returns the index)
// sub_140769b70: BSTArray push-style insert; allocates a slot via sub_140ce0a20 and stores *a2 at data[index].
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140769b70_array: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140769b70_array {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140769b70_array) == 0x18, "Struct_140769b70_array layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    void* pad[2];
    ~AllocFunctor() {}
};
struct Guard {
    ~Guard() {}
};
}

extern "C" unsigned sub_140769b70(clib::BSTArray<void>* array /* src: GUESS (medium) */, s64* value /* src: GUESS (medium) */) {
    Guard g;
    AllocFunctor f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = array;
    unsigned index = BSTArrayBase_AddUninitialized(((Struct_140769b70_array*)array)->count, &f,  // src: GUESS (low)
                                                   array->capacity, 8);  // src: GUESS (medium)
    if (index != 0xFFFFFFFFu) {
        s64* slot = &((s64*)(*(char**)array))[(unsigned long long)index];  // src: GUESS (high)
        *slot = *value;
    }
    return index;  // src: GUESS (low)
}
