// name: ReleaseArrayElementsAndClear  // src: GUESS (confidence: low) (loops over array releasing each element via 383b70, frees storage via ed0, zeroes count)
// sub_1414c6c10: release holder array elements if present, reset count, then finalize via ca0/f30.
#include "types/_nested.h"
#include <windows.h>
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct Fin {
    char* base;  // src: GUESS (medium) (object whose +0x10 and self are finalized)
    ~Fin() {
        BSTArrayBase_dtor_e0ca0(base + 0x10);
        BSTArrayHeapAllocator_dtor(base);
    }
};
}

extern "C" void sub_1414c6c10(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    void** elems = (void**)arr->data;  // src: GUESS (medium) (array data pointer)
    unsigned* count = (unsigned*)&arr->size;  // src: GUESS (medium) (element count at +0x10)
    Fin fin{(char*)arr};  // src: GUESS (medium) (RAII finalizer for arr, runs on return)
    if (elems) {
        void** cur = elems;
        for (unsigned remaining = *count; remaining; --remaining) BSScript_Object_ReleaseHeld(cur++);
        BSTArrayHeapAllocator_Deallocate(arr);  // also when no element is left in it
        *count = 0;
    }
}
