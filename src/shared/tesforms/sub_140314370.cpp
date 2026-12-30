// name: ClearAndFreeElementArray  // src: GUESS (confidence: medium) (releases per-element pointers at +0x10, deallocates the array at +0x20 via MemoryManager, zeroes cou)
// sub_140314370: clear/free the element array at a1+0x20 (stride 0x18), reset counters.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140314370_element_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140314370_element_2 {
    unsigned char _pad_0[0x8];
    unsigned char entryValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140314370_element_2) == 0x10, "Struct_140314370_element_2 layout");
}

namespace {
// Struct_140314370_element: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140314370_element {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140314370_element) == 0x18, "Struct_140314370_element layout");
}

namespace {
// Struct_140314370_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140314370_self {
    unsigned char _pad_0[0x4];
    unsigned int elementCount;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140314370_self) == 0x28, "Struct_140314370_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_14a30(void*, void*);  // 140314a30

extern "C" void sub_140314370(Struct_140314370_self* self /* src: GUESS (medium) */) {
    Struct_140314370_element* element = (Struct_140314370_element*)self->entries;  // src: GUESS (medium) first array element
    if (element) {
        unsigned elementCount = self->elementCount;  // src: GUESS (medium) element count
        if (elementCount) {
            do {
                --elementCount;
                if (element->next) {
                    EmptyFunction_14a30(element, ((Struct_140314370_element_2*)element)->entryValue);
                    element->next = 0;
                }
                ++element;
            } while (elementCount);
            element = (Struct_140314370_element*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(element, false);  // MemoryManager::Deallocate
        *(unsigned long long*)&self->elementCount = 0;
        self->entries = 0;
        self->unk0C = 0;
    } else {
        *(unsigned long long*)&self->elementCount = 0;
        self->unk0C = 0;
    }
}
