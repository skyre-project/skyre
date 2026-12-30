// name: DestroyElementArray  // src: GUESS (confidence: low) (loops over 0x88-byte elements calling per-field teardown helpers, zeroes count, then tail-calls a fr)
// Tears down a dynamic array of 0x88-byte elements at a1 (buffer at +0, count at +0x10), then tail-calls sub_140ce0f30(a1).
#include "types/_nested.h"
#include <windows.h>

namespace {
// Struct_140544640_array: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140544640_array {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140544640_array) == 0x18, "Struct_140544640_array layout");
}

extern "C" long long sub_1405446e0(void* recordHolder);
extern "C" void sub_140544a10(void* p);
extern "C" void ReleaseElementArray(void* p);  // 1405445c0
extern "C" void* BSTSmallArray_Clear_44820(void* rec);  // 140544820
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_140544640(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    unsigned int* count = (unsigned int*)((Struct_140544640_array*)array)->count;  // src: GUESS (high) element count at +0x10
    try {
        char* element = (char*)array->data;  // src: GUESS (high) first element of buffer
        if (element) {
            if (*count) {
                unsigned int remaining = *count;  // src: GUESS (high) loop counter
                do {
                    sub_1405446e0(element + 0x70);
                    sub_140544a10(element + 0x30);
                    ReleaseElementArray(element + 0x18);
                    BSTSmallArray_Clear_44820(element);
                    element += 0x88;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(array);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0(count);
        return ((long long (*)(void*))&BSTArrayHeapAllocator_dtor)(array);
    } catch (...) {
        throw;
    }
}
