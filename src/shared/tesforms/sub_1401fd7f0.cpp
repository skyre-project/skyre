// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned int,ConstructFormData,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,ConstructFormData,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<unsigned int,ConstructFormData,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,ConstructFormData,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@IUConstructFormData@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@I@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@IUConstructFormData@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 11.7, 3.0 above the next one)
// Tears down a pointer-array container: releases each element's held object, then resets count/array fields.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401fd7f0_element_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fd7f0_element_2 {
    unsigned char _pad_0[0x8];
    unsigned char storedValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fd7f0_element_2) == 0x10, "Struct_1401fd7f0_element_2 layout");
}

namespace {
// Struct_1401fd7f0_element: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fd7f0_element {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fd7f0_element) == 0x20, "Struct_1401fd7f0_element layout");
}

namespace {
// Struct_1401fd7f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fd7f0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int lastFreeIndex;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fd7f0_self) == 0x28, "Struct_1401fd7f0_self layout");
}

extern "C" void EmptyFunction_fdc30(void*, void*);  // 1401fdc30
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1401fd7f0(Struct_1401fd7f0_self* self) {
    Struct_1401fd7f0_element* element = (Struct_1401fd7f0_element*)self->entries;  // src: GUESS (medium) (cursor over element array at self+0x20)
    if (element) {
        int remaining = self->capacity;  // src: GUESS (medium) (element count at self+0x4)
        if (remaining) {
            do {
                --remaining;
                // Release the element's held object only if one is present.
                if (element->next) {
                    EmptyFunction_fdc30(element, ((Struct_1401fd7f0_element_2*)element)->storedValue);
                    element->next = 0;
                }
                ++element;
            } while (remaining);
            element = (Struct_1401fd7f0_element*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(element, false);  // MemoryManager::Deallocate
        *(uint64_t*)&self->capacity = 0;
        self->entries = 0;
        self->lastFreeIndex = 0;
    } else {
        *(uint64_t*)&self->capacity = 0;
        self->lastFreeIndex = 0;
    }
}
