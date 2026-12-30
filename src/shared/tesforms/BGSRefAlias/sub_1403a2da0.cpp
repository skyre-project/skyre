// name: BGSRefAlias::ClearAndFreeElements  // src: GUESS (confidence: low) (loops over 0x18-byte elements releasing +0x10 pointers, frees array via MemoryManager::Deallocate, z)
// Clears/frees the per-object array at self+0x20 (count at self+4) and resets the object's fields.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403a2da0_arr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a2da0_arr_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a2da0_arr_2) == 0x10, "Struct_1403a2da0_arr_2 layout");
}

namespace {
// Struct_1403a2da0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a2da0_arr {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a2da0_arr) == 0x18, "Struct_1403a2da0_arr layout");
}

namespace {
// Struct_1403a2da0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a2da0_self {
    unsigned char _pad_0[0x4];
    unsigned int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a2da0_self) == 0x28, "Struct_1403a2da0_self layout");
}

extern "C" void EmptyFunction_a2fd0(void*, void*);  // 1403a2fd0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1403a2da0(Struct_1403a2da0_self* self /* src: GUESS (low) */) {
    try {
        Struct_1403a2da0_arr* arr = (Struct_1403a2da0_arr*)self->entries;  // src: GUESS (medium) element array
        if (arr) {
            unsigned count = self->count;  // src: GUESS (high) count at +4
            if (count) {
                do {
                    --count;
                    if (arr->next) {
                        EmptyFunction_a2fd0(arr, ((Struct_1403a2da0_arr_2*)arr)->unk08);
                        arr->next = 0;
                    }
                    ++arr;
                } while (count);
                arr = (Struct_1403a2da0_arr*)self->entries;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(arr, false);
            *(unsigned long long*)&self->count = 0;
            self->entries = 0;
            self->unk0C = 0;
        } else {
            *(unsigned long long*)&self->count = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
