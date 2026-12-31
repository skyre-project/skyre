// name: png_destroy_read_struct  // src: LIBPNG (between matched neighbours of the same object 0.667, 5 matched callees agree; declared png_destroy_read_struct)
#include "types/png_info.h"
#include "types/png_struct.h"
#include "task_msg_ref28_spin_guard.h"

namespace {
// Struct_141197780_ptrA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141197780_ptrA {
    void* pngStruct;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141197780_ptrA) == 0x8, "Struct_141197780_ptrA layout");
}

// Opaque_141197780_bufferA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141197780_bufferA;

// Opaque_141197780_bufferB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141197780_bufferB;

extern "C" void png_read_destroy(png_struct*, void*, void*);
extern "C" void png_free_data(void*, void*, int, int);  // 141196d20
extern "C" void png_destroy_struct_2(void*, void*, void*);  // 1411a6e70
extern "C" void sub_141197780(Struct_141197780_ptrA* ptrA /* src: GUESS (low) */, Struct_141197780_ptrA* ptrB /* src: GUESS (low) */, Struct_141197780_ptrA* ptrC /* src: GUESS (low) */) {
    png_struct* objA = 0;  // src: GUESS (low)
    png_info* objB = 0;  // src: GUESS (low)
    png_info* objC = 0;  // src: GUESS (low)
    if (ptrA) objA = (png_struct*)ptrA->pngStruct;
    if (ptrB) objB = (png_info*)ptrB->pngStruct;
    if (ptrC) objC = (png_info*)ptrC->pngStruct;
    Opaque_141197780_bufferA* bufferA = (Opaque_141197780_bufferA*)objA->free_fn;  // src: GUESS (low)
    Opaque_141197780_bufferB* bufferB = (Opaque_141197780_bufferB*)objA->mem_ptr;  // src: GUESS (low)
    png_read_destroy(objA, objB, objC);
    if (objB) {
        png_free_data(objA, objB, 0x4000, -1);
        png_destroy_struct_2(objB, bufferA, bufferB);
        ptrB->pngStruct = 0;
    }
    if (objC) {
        png_free_data(objA, objC, 0x4000, -1);
        png_destroy_struct_2(objC, bufferA, bufferB);
        ptrC->pngStruct = 0;
    }
    png_destroy_struct_2(objA, bufferA, bufferB);
    ptrA->pngStruct = 0;
}
