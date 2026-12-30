// name: ClearAndFreeEntryArray  // src: GUESS (confidence: medium) (releases each 0x18-stride element's owned object, frees the buffer at +0x20 via MemoryManager::Deall)
// sub_1410147f0: tear down a 0x18-stride array at this+0x20 (count at +4), then reset fields and release via the global mm.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410147f0_element_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410147f0_element_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410147f0_element_2) == 0x10, "Struct_1410147f0_element_2 layout");
}

namespace {
// Struct_1410147f0_element: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410147f0_element {
    unsigned char _pad_0[0x10];
    void* resource;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410147f0_element) == 0x18, "Struct_1410147f0_element layout");
}

namespace {
// Struct_1410147f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410147f0_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410147f0_self) == 0x28, "Struct_1410147f0_self layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSFixedString_Release(void* str) throw(...);  // 140eb1100
extern "C" void EmptyFunction_14be0(void*, void*) throw(...);  // 141014be0

// body: MUDCRAB (unmapped/support/ScatterTable_10147f0.cpp)
extern "C" void sub_1410147f0(Struct_1410147f0_self* self) noexcept {
    Struct_1410147f0_element* element = (Struct_1410147f0_element*)self->entries;  // src: GUESS (medium) first element of the 0x18-byte array
    if (element) {
        unsigned remaining = self->capacity;  // src: GUESS (medium) element count
        while (remaining) {
            --remaining;
            // Release each element's owned object before moving on.
            if (element->resource) {
                EmptyFunction_14be0(element, ((Struct_1410147f0_element_2*)element)->unk08);
                element->resource = 0;
                BSFixedString_Release(element);
            }
            ++element;
        }
        element = (Struct_1410147f0_element*)self->entries;
        // Lazily initialise the global manager once before freeing the array.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(element, false);
        *(unsigned long long*)&self->capacity = 0;
        self->entries = 0;
        self->unk0C = 0;
    } else {
        *(unsigned long long*)&self->capacity = 0;
        self->unk0C = 0;
    }
}
