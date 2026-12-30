// name: BSTArray_ClearAndFree  // src: GUESS (confidence: medium) (releases each 0x18-stride element's resource, frees the buffer via MemoryManager, zeroes count/capac)
// sub_1403cb3a0: release array elements (stride 0x18) then reset the array header at this+0x20/+4/+0xC
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403cb3a0_elems_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403cb3a0_elems_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403cb3a0_elems_2) == 0x10, "Struct_1403cb3a0_elems_2 layout");
}

namespace {
// Struct_1403cb3a0_elems: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403cb3a0_elems {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403cb3a0_elems) == 0x18, "Struct_1403cb3a0_elems layout");
}

namespace {
// Struct_1403cb3a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403cb3a0_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403cb3a0_self) == 0x8, "Struct_1403cb3a0_self layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void EmptyFunction_ccb70();  // 1403ccb70

extern "C" void sub_1403cb3a0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */) {
    Struct_1403cb3a0_elems* elems = (Struct_1403cb3a0_elems*)self->entries;  // src: GUESS (medium) array base at +0x20
    if (elems) {
        int count = self->capacity;  // src: GUESS (medium) element count at +0x4
        if (count) {
            do {
                --count;
                // each element (stride 0x18) owns a resource at +0x10; release it if present
                if (elems->next) {
                    ((void (*)(void*, void*))EmptyFunction_ccb70)(elems, ((Struct_1403cb3a0_elems_2*)elems)->mappedItem);
                    elems->next = 0;
                }
                ++elems;
            } while (count);
            elems = (Struct_1403cb3a0_elems*)self->entries;
        }
        // one-time init guard for the memory manager before freeing the buffer
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(elems, false);
        *(int64_t*)((Struct_1403cb3a0_self*)self)->capacityAndFree = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(int64_t*)((Struct_1403cb3a0_self*)self)->capacityAndFree = 0;
        self->good = 0;
    }
}
