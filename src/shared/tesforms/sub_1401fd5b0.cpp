// name: TESFormPtrArray::Clear  // src: GUESS (confidence: medium) (loops over 0x18-byte elements freeing slot +0x10, deallocates buffer, zeroes count and capacity)
// Tears down a pointer array at self+0x20 (0x18-byte elements, count at +4), then resets the header.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401fd5b0_elements_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fd5b0_elements_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401fd5b0_elements_2) == 0x10, "Struct_1401fd5b0_elements_2 layout");
}

namespace {
// Struct_1401fd5b0_elements: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fd5b0_elements {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1401fd5b0_elements) == 0x18, "Struct_1401fd5b0_elements layout");
}

namespace {
// Struct_1401fd5b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fd5b0_self {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1401fd5b0_self) == 0x28, "Struct_1401fd5b0_self layout");
}
extern "C" void EmptyFunction_fdc00(void*, void*);  // 1401fdc00
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1401fd5b0(Struct_1401fd5b0_self* self) {
    Struct_1401fd5b0_elements* elements = (Struct_1401fd5b0_elements*)self->unk20;  // src: GUESS (medium)
    if (elements) {
        unsigned remaining = self->unk04;  // src: GUESS (high)
        if (remaining) {
            do {
                --remaining;
                // Element slot at +0x10 is set: run its cleanup and clear it.
                if (elements->unk10) {
                    EmptyFunction_fdc00(elements, ((Struct_1401fd5b0_elements_2*)elements)->unk08);
                    elements->unk10 = 0;
                }
                ++elements;
            } while (remaining);
            elements = (Struct_1401fd5b0_elements*)self->unk20;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::Deallocate on the array buffer.
        MemoryManager_Instance_cbuffer.Deallocate(elements, false);
        *(uint64_t*)&self->unk04 = 0;
        self->unk20 = 0;
        self->unk0C = 0;
    } else {
        *(uint64_t*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
