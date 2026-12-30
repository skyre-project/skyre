// name: ClearElementArray  // src: GUESS (confidence: low) (loops 0x18-byte elements releasing sub-objects, frees array at +0x20 via MemoryManager::Deallocate, )
// Tears down the element array at a1+0x20 (count at a1+4), then clears the header fields.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14020ebf0_elems_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020ebf0_elems_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14020ebf0_elems_2) == 0x10, "Struct_14020ebf0_elems_2 layout");
}

namespace {
// Struct_14020ebf0_elems: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020ebf0_elems {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020ebf0_elems) == 0x18, "Struct_14020ebf0_elems layout");
}

namespace {
// Struct_14020ebf0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14020ebf0_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int good;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* elems;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14020ebf0_self) == 0x28, "Struct_14020ebf0_self layout");
}

extern "C" void EmptyFunction_10e90();  // 140210e90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString::Release
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14020ebf0(Struct_14020ebf0_self* self /* src: GUESS (medium) */) {
    try {
        Struct_14020ebf0_elems* elems = (Struct_14020ebf0_elems*)self->elems;  // src: GUESS (medium) (array base at +0x20)
        if (elems) {
            int count = self->count;  // src: GUESS (medium) (element count at +4)
            if (count) {
                do {
                    --count;
                    // Each element is 0x18 bytes; release its sub-object only when it is set.
                    if (elems->next) {
                        ((void (*)(void*, void*))EmptyFunction_10e90)(elems, ((Struct_14020ebf0_elems_2*)elems)->mappedItem);
                        elems->next = 0;
                        BSFixedString_Release(elems);
                    }
                    ++elems;
                } while (count);
                elems = (Struct_14020ebf0_elems*)self->elems;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(elems, false);
            *(long long*)&self->count = 0;
            self->elems = 0;
            self->good = 0;
        } else {
            *(long long*)&self->count = 0;
            self->good = 0;
        }
    } catch (...) {
        throw;
    }
}
