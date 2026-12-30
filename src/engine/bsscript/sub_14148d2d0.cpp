// name: ReleaseRefCountedArray  // src: GUESS (confidence: medium) (decrements each element via sub_140630200, frees the array via MemoryManager::Deallocate, zeroes cou)
// Releases the counted pointer array at self (count at +0, array at +8) and zeroes the header.
#include "array_element.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14148d2d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148d2d0_self {
    unsigned int count;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* boundScripts;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148d2d0_self) == 0x10, "Struct_14148d2d0_self layout");
}

// Opaque_14148d2d0_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14148d2d0_arr;
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_14148d2d0(Struct_14148d2d0_self* self /* src: GUESS (high) */) {
    unsigned i;  // src: GUESS (high)
    if ((int)self->count == 1) {
        BSScript_BoundScript_DecRef(self->boundScripts);
        *(void**)self = 0;
    } else if (self->count <= 1u) {
        *(void**)self = 0;
    } else {
        i = 0;
        do {
            BSScript_BoundScript_DecRef(*ARRAY_ELEMENT(int*, self->boundScripts, i));
            i++;
        } while (i < self->count);
        Opaque_14148d2d0_arr* arr = (Opaque_14148d2d0_arr*)self->boundScripts;  // src: GUESS (medium)
        // Lazy one-time init of the memory manager before freeing the array.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(arr, 0);
        *(void**)self = 0;
    }
}
