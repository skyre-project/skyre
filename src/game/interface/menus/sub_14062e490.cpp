// name: BSTArray::AppendPointer  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot with 8-byte elements, then assigns src into it and returns the index)
// BSTArray index lookup with heap-allocator functor; calls sub_140eb1040 on the found slot.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14062e490_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14062e490_arr_el {
    unsigned char unk00[0x8];  // 00
};
}

// Opaque_14062e490_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062e490_src;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct Fn {
    void* vt;  // src: GUESS (low)
    char* self;  // src: GUESS (low)
    ~Fn() {}
};
}

extern "C" unsigned sub_14062e490(clib::BSTArray<void>* arr /* src: GUESS (medium) */, Opaque_14062e490_src* src /* src: GUESS (medium) */) {
    Fn f;  // src: GUESS (medium) allocator functor passed to ReserveSlot
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = (char*)arr;
    // ReserveSlot (sub_140ce0a20) grows the array and returns the new element index.
    unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);  // src: GUESS (medium)
    unsigned result = index;  // src: GUESS (medium)
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (index != 0xFFFFFFFFu)
        BSFixedString_ctor_b1040((char*)&((Struct_14062e490_arr_el*)(*(char**)arr))[index], src);
    return result;
}
