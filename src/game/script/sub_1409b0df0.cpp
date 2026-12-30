// name: ScriptArray_Destroy  // src: GUESS (confidence: low) (loops over 16-byte elements calling a destructor, frees holder, zeroes count, then tears down)
// sub_1409b0df0: destroy-array helper; walks a1[0] (16-byte stride, count at +0x10), then ed0/ca0/f30 teardown
#include "types/_nested.h"

namespace {
// Struct_1409b0df0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b0df0_data {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b0df0_data) == 0x10, "Struct_1409b0df0_data layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_1409b0df0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    int* count = (int*)&array->size;  // src: GUESS (medium)
    if (array->data) {
        if (*count) {
            // Each 16-byte element has a BSFixedString at +8 that gets released.
            char* elem = (char*)((Struct_1409b0df0_data*)array->data)->name;  // src: GUESS (medium)
            unsigned long long remaining = (unsigned)*count;  // src: GUESS (medium)
            do {
                BSFixedString_Release(elem);  // BSFixedString::Release
                elem += 0x10;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(array);  // BSTArrayBase::FreeBuffer
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    return BSTArrayHeapAllocator_dtor(array);
}
