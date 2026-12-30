// name: BSTArray_Destroy  // src: GUESS (confidence: low) (destroys live 0x18-byte elements, frees buffer via MemoryManager::Deallocate, zeroes count and capac)
// sub_1401f7890: destroy the live entries of the 0x18-byte element array at self+0x20
// (count at self+4), free the buffer through the MemoryManager and reset the array header.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401f7890_elems_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f7890_elems_2 {
    unsigned char _pad_0[0x8];
    unsigned char entryValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f7890_elems_2) == 0x10, "Struct_1401f7890_elems_2 layout");
}

namespace {
// Struct_1401f7890_elems: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f7890_elems {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f7890_elems) == 0x18, "Struct_1401f7890_elems layout");
}

namespace {
// Struct_1401f7890_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f7890_self {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f7890_self) == 0x8, "Struct_1401f7890_self layout");
}

extern "C" void EmptyFunction_f8080(void* elem, void* sub) throw(...);  // 1401f8080
extern "C" void BSFixedString_Release(void* elem) throw(...);  // 140eb1100
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
// MemoryManager::Instance() as the original inlines it: the one-time setup runs first while the fence is not yet 2.
inline auto& MemoryManager_Instance_1401f7890() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Instance_cbuffer;
}
}

// body: MUDCRAB (unmapped/support/ScatterTable_1f7890.cpp)
extern "C" void sub_1401f7890(clib::BSTScatterTableBody* self /* src: GUESS (medium) */) noexcept {
    Struct_1401f7890_elems* elems = (Struct_1401f7890_elems*)self->entries;  // src: GUESS (medium) array base
    if (elems) {
        int count = self->capacity;  // src: GUESS (medium) element count
        if (count) {
            do {
                --count;
                // destroy only elements that still hold a live object
                if (elems->next) {
                    EmptyFunction_f8080(elems, ((Struct_1401f7890_elems_2*)elems)->entryValue);
                    elems->next = 0;
                    BSFixedString_Release(elems);
                }
                ++elems;
            } while (count);
            elems = (Struct_1401f7890_elems*)self->entries;
        }
        MemoryManager_Instance_1401f7890().Deallocate(elems, false);
        *(uint64_t*)((Struct_1401f7890_self*)self)->capacity = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(uint64_t*)((Struct_1401f7890_self*)self)->capacity = 0;
        self->good = 0;
    }
}
