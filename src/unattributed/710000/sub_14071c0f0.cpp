// name: BSTArray_DestroyElements  // src: GUESS (confidence: low) (loops calling element vtable slot 0 at 0x68 stride, frees buffer, zeros count)
// sub_14071c0f0: destroy array elements (vfunc0 each, 0x68 stride), release array, zero count, tail-call nullsub.
#include "polymorphic_object.h"

namespace {
// Struct_14071c0f0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14071c0f0_arr {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14071c0f0_arr) == 0x20, "Struct_14071c0f0_arr layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0: BSScrapArray::Clear

extern "C" void* sub_14071c0f0(ScrapArray* arr /* src: GUESS (medium) */) {
    try {
        char* elements = ((Struct_14071c0f0_arr*)arr)->entries;  // src: GUESS (medium) element buffer at +8
        unsigned int* count = &((Struct_14071c0f0_arr*)arr)->count;  // src: GUESS (medium) element count at +0x18
        if (elements) {
            if (*count) {
                size_t remaining = *count;  // src: GUESS (high) loop counter
                do {
                    // destroy each element via its vtable slot 0
                    ((PolymorphicObject*)elements)->DeletingDtor(0);
                    elements += 0x68;  // element stride is 0x68 bytes
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(arr);
            *count = 0;
        }
        return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(count);
    } catch (...) {
        throw;
    }
}
