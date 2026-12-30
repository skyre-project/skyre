// name: BSTArray_ClearAndFree  // src: GUESS (confidence: low) (destroys each 0x18-byte element, frees the buffer via MemoryManager::Deallocate, zeroes count and po)
// sub_14116c7c0: destroy each 0x18-byte slot of the array at this+0x20 (if its +0x10 ptr is set), then zero array fields.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14116c7c0_element_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14116c7c0_element_2 {
    unsigned char _pad_0[0x8];
    unsigned char entryValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14116c7c0_element_2) == 0x10, "Struct_14116c7c0_element_2 layout");
}

namespace {
// Struct_14116c7c0_element: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14116c7c0_element {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116c7c0_element) == 0x18, "Struct_14116c7c0_element layout");
}

namespace {
// Struct_14116c7c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14116c7c0_self {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14116c7c0_self) == 0x8, "Struct_14116c7c0_self layout");
}

extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void EmptyFunction_6cf40();  // 14116cf40
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14116c7c0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */) {
    Struct_14116c7c0_element* element = (Struct_14116c7c0_element*)self->entries;  // src: GUESS (medium) first array element
    if (element) {
        int elementCount = self->capacity;  // src: GUESS (medium) element count
        if (elementCount) {
            do {
                --elementCount;
                if (element->next) {
                    ((void (*)(void*, void*))EmptyFunction_6cf40)(element, ((Struct_14116c7c0_element_2*)element)->entryValue);
                    element->next = nullptr;
                    BSFixedString_Release(element);
                }
                ++element;
            } while (elementCount);
            element = (Struct_14116c7c0_element*)self->entries;
        }
        // one-time init of the memory manager before freeing the buffer
        if (MemoryManager_Instance_uiinitFence != 2)
            try {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            } catch (...) { throw; }
        try {
            MemoryManager_Instance_cbuffer.Deallocate(element, false);
        } catch (...) { throw; }
        *(long long*)((Struct_14116c7c0_self*)self)->capacity = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(long long*)((Struct_14116c7c0_self*)self)->capacity = 0;
        self->good = 0;
    }
}
