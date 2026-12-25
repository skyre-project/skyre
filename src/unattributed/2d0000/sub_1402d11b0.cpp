// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (walks 16-byte entries, destroys live ones via callback, frees the array and resets count/header fiel)
// Clears the 16-byte entry array at self+0x20 (calling sub_1402d49c0 per live entry) and resets the header.
#include "record_of.h"
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402d11b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d11b0_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402d11b0_self) == 0x8, "Struct_1402d11b0_self layout");
}

extern "C" void EmptyFunction_d49c0(void*, void*);  // 1402d49c0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1402d11b0(clib::BSTScatterTableBody* self) {
    try {
        int* entries = (int*)self->entries;  // src: GUESS (medium) entry array at +0x20
        if (entries) {
            int remaining = self->capacity;  // src: GUESS (medium) entry count at +0x4
            if (remaining) {
                do {
                    --remaining;
                    // Live entries have a non-zero 8-byte value at +8.
                    if (*(long long*)&((HashSetSlot*)entries)->next) {
                        int key = *entries;  // src: GUESS (low) 4-byte key at +0
                        EmptyFunction_d49c0(&key, entries + 1);
                        *(long long*)&((HashSetSlot*)entries)->next = 0;
                    }
                    entries += 4;  // 16-byte stride
                } while (remaining);
                entries = (int*)self->entries;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entries, false);
            *(long long*)((Struct_1402d11b0_self*)self)->unk04 = 0;
            self->entries = 0;
            self->good = 0;
        } else {
            *(long long*)((Struct_1402d11b0_self*)self)->unk04 = 0;
            self->good = 0;
        }
    } catch (...) {
        throw;
    }
}
