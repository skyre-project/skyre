// name: BSTArray_DestroyElementsAndFree  // src: GUESS (confidence: medium) (loops over elements calling vtable slot 0 with stride 0x198, zeroes count, then frees the buffer)
// sub_1405fbfe0: destroy array elements (vtable slot 0, stride 0x198), reset count, then finalize.
#include "polymorphic_object.h"
#include "types/_nested.h"
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0

extern "C" void sub_1405fbfe0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        char* elementBuffer = (char*)array->data;  // src: GUESS (medium) array data pointer
        if (elementBuffer) {
            unsigned int* count = &array->size;  // src: GUESS (medium) element count at +0x10
            if (*count) {
                unsigned int remaining = *count;  // src: GUESS (high) loop counter
                do {
                    // element stride is 0x198 bytes
                    ((PolymorphicObject*)elementBuffer)->DeletingDtor(0);  // destroy element via vtable slot 0
                    elementBuffer += 0x198;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(array);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor();
}
