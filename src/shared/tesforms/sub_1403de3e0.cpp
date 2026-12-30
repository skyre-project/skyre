// name: ReleaseElementArray  // src: GUESS (confidence: low) (loops over 0x20-byte elements releasing holders, zeroes count at +0x10, finalizes array header and o)
// sub_1403de3e0: release 0x20-byte element array at *a1 (per-element holder release + finalize), zero count, finalize array header and object.
#include "types/_nested.h"
#include <windows.h>

namespace {
// Struct_1403de3e0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403de3e0_data {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403de3e0_data) == 0x10, "Struct_1403de3e0_data layout");
}

namespace {
// Struct_1403de3e0_elem: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1403de3e0_elem {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
};
static_assert(sizeof(Struct_1403de3e0_elem) == 0x20, "Struct_1403de3e0_elem layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct ObjGuard {
    char* p;
    ~ObjGuard() { BSTArrayHeapAllocator_dtor(p); }
};
}

extern "C" void sub_1403de3e0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    ObjGuard guard{((char*)array)};  // src: GUESS (medium) (scope guard, finalizes the object on exit)
    char* countAddr = (char*)&array->size;  // src: GUESS (medium) (count field at +0x10)
    if (array->data) {
        if (*(unsigned int*)countAddr) {
            Struct_1403de3e0_elem* elem = (Struct_1403de3e0_elem*)((Struct_1403de3e0_data*)array->data)->unk08;  // src: GUESS (medium) (first 0x20-byte element)
            unsigned int remaining = *(unsigned int*)countAddr;  // src: GUESS (medium) (loop counter)
            do {
                if (*(void**)elem) {
                    BSTArrayHeapAllocator_Deallocate(elem);
                    elem->count = 0;
                }
                BSTArrayBase_dtor_e0ca0(&elem->count);
                BSTArrayHeapAllocator_dtor(elem);
                ++elem;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(array);
        *(unsigned int*)countAddr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countAddr);
}
