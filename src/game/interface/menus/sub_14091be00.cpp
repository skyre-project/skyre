// name: SmithingMenu::DestroyEntryArray  // src: GUESS (confidence: low) (releases each 0x18-stride element's +0x10 pointer, frees the array via MemoryManager::Deallocate, re)
// sub_14091be00: destroy/release the array at this+0x20 (count at +4, stride 0x18), then reset fields.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14091be00_array: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091be00_array {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14091be00_array) == 0x18, "Struct_14091be00_array layout");
}

namespace {
// Struct_14091be00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14091be00_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14091be00_self) == 0x28, "Struct_14091be00_self layout");
}

extern "C" void EmptyFunction_242c0();  // 1409242c0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14091be00(Struct_14091be00_self* self /* src: GUESS (medium) */) {
    try {
        Struct_14091be00_array* array = (Struct_14091be00_array*)self->unk20;  // src: GUESS (medium) array base at +0x20
        if (array) {
            int count = self->unk04;  // src: GUESS (medium) element count at +0x4
            if (count) {
                do {
                    --count;
                    if (array->unk10) {
                        EmptyFunction_242c0();
                        array->unk10 = 0;
                    }
                    ++array;
                } while (count);
                array = (Struct_14091be00_array*)self->unk20;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            // MemoryManager::Deallocate(mm, array, false)
            MemoryManager_Instance_cbuffer.Deallocate(array, false);
            *(long long*)&self->unk04 = 0;
            self->unk20 = 0;
            self->unk0C = 0;
        } else {
            *(long long*)&self->unk04 = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
