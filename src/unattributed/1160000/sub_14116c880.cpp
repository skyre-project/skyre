// name: ClearAndFreeElementArray  // src: GUESS (confidence: low) (tears down 0x20-stride elements at self+0x20, count at self+4, then frees the buffer via MemoryManag)
// Tears down a 0x20-stride element array at self+0x20 (count at self+4), then frees it via the MM singleton.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14116c880_element: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14116c880_element {
    unsigned char _pad_0[0x8];
    char* refCountImpl;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long next;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14116c880_element) == 0x20, "Struct_14116c880_element layout");
}

// Opaque_14116c880_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14116c880_ptr;

namespace {
// Struct_14116c880_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116c880_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116c880_self) == 0x28, "Struct_14116c880_self layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void EmptyFunction_6cf50();  // 14116cf50
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_14116c880(Struct_14116c880_self* self /* src: GUESS (low) */) {
    Struct_14116c880_element* element = (Struct_14116c880_element*)self->entries;  // src: GUESS (medium)
    if (element) {
        int remaining = self->capacity;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                // Elements with a non-zero flag at +0x18 own a buffer and a fixed string to release.
                if (element->next) {
                    ((void (*)(char*, char*))EmptyFunction_6cf50)((char*)element, (char*)&element->refCountImpl);
                    element->next = 0;
                    Opaque_14116c880_ptr* ptr = (Opaque_14116c880_ptr*)element->refCountImpl;  // src: GUESS (medium)
                    if (ptr)
                        RefCountImpl_Release(ptr);
                    BSFixedString_Release(element);
                }
                ++element;
            } while (remaining);
            element = (Struct_14116c880_element*)self->entries;
        }
        // Make sure the MM singleton is initialised before freeing the array.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(element, false);
        *(unsigned long long*)&self->capacity = 0;
        self->entries = 0;
        self->freeIndex = 0;
    } else {
        // Nothing to free; only reset the count and the related field.
        *(unsigned long long*)&self->capacity = 0;
        self->freeIndex = 0;
    }
}
