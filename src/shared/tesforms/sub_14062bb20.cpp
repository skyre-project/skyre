// name: DestroyElementArray  // src: GUESS (confidence: low) (loops over 0x48-byte elements destroying each, resets count at +0x10, frees buffer; called from mana)
// sub_14062bb20: destroy array of 0x48-byte elements at a1+0x18 (count at a1+0x10), reset count, then tail-call sub_140ce0f30.
#include "types/_nested.h"

namespace {
// Struct_14062bb20_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062bb20_data {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14062bb20_data) == 0x20, "Struct_14062bb20_data layout");
}
extern "C" void BSTHashMap_dtor_2bf20(void* self);  // 14062bf20
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void BSFixedString_Release(void* p);  // 140eb1100

extern "C" void sub_14062bb20(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        unsigned int* countPtr = &array->size;  // src: GUESS (medium) count field at +0x10
        if (array->data) {
            if (*countPtr) {
                char* elem = (char*)((Struct_14062bb20_data*)array->data)->unk18;  // src: GUESS (medium) first element at +0x18
                unsigned long long remaining = *countPtr;  // src: GUESS (high) loop counter
                do {
                    // per element: release the name string at +0x28, then run the element's destructor
                    BSFixedString_Release(elem + 0x28);
                    BSTHashMap_dtor_2bf20(elem);
                    elem += 0x48;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(array);
            *countPtr = 0;
        }
        BSTArrayBase_dtor_e0ca0(countPtr);
        BSTArrayHeapAllocator_dtor(array);
    } catch (...) {
        throw;
    }
}
