// name: BGSRefAlias::ClearAndFreeArray  // src: GUESS (confidence: medium) (releases each 0x18-stride element's handle, frees the array via MemoryManager::Deallocate, zeroes co)
// sub_1403a2b60: clear array elements (+0x10 ptr -> nullsub), release array via pool, zero header
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403a2b60_elements_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a2b60_elements_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a2b60_elements_2) == 0x10, "Struct_1403a2b60_elements_2 layout");
}

namespace {
// Struct_1403a2b60_elements: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a2b60_elements {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a2b60_elements) == 0x18, "Struct_1403a2b60_elements layout");
}

namespace {
// Struct_1403a2b60_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a2b60_owner {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* elements;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403a2b60_owner) == 0x28, "Struct_1403a2b60_owner layout");
}

extern "C" void BSTScatterTableHeapAllocator_BSTScatterTableEntry_dtor_a2fa0(void*, void*);  // 1403a2fa0
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0: name: MemoryManager::Deallocate
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" long long sub_1403a2b60(Struct_1403a2b60_owner* owner /* src: GUESS (low) object holding the element array */) {
    Struct_1403a2b60_elements* elements = (Struct_1403a2b60_elements*)owner->elements;  // src: GUESS (medium) array base at +0x20
    long long ret;  // src: GUESS (low) return value of the pool release
    if (elements) {
        unsigned remaining = owner->capacity;  // src: GUESS (medium) element count
        if (remaining) {
            do {
                --remaining;
                // Element slot at +0x10 holds a handle; release it if set.
                if (elements->next) {
                    BSTScatterTableHeapAllocator_BSTScatterTableEntry_dtor_a2fa0(elements, ((Struct_1403a2b60_elements_2*)elements)->unk08);
                    elements->next = 0;
                }
                ++elements;
            } while (remaining);
            elements = (Struct_1403a2b60_elements*)owner->elements;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // Return the array block to the pool allocator.
        ret = ((long long (*)(char*, void*, bool))MemoryManager_Deallocate_de6a0)((char*)&MemoryManager_Instance_cbuffer, elements, false);
        *(long long*)&owner->capacity = 0;
        owner->elements = 0;
        owner->unk0C = 0;
    } else {
        *(long long*)&owner->capacity = 0;
        owner->unk0C = 0;
    }
    return ret;  // src: GUESS (low)
}
