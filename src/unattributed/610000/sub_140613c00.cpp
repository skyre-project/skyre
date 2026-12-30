// name: TArrayBase::Destroy  // src: GUESS (confidence: medium) (releases each 0x20-byte element, frees the buffer at +0x20 via MemoryManager::Deallocate, then zeroe)
// sub_140613c00: tear down dynamic array at this+0x20 (per-element release, then reset count/capacity).
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140613c00_elemData_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140613c00_elemData_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140613c00_elemData_2) == 0x10, "Struct_140613c00_elemData_2 layout");
}

namespace {
// Struct_140613c00_elemData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140613c00_elemData {
    unsigned char _pad_0[0x18];
    void* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140613c00_elemData) == 0x20, "Struct_140613c00_elemData layout");
}

namespace {
// Struct_140613c00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140613c00_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int good;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* elemData;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140613c00_self) == 0x28, "Struct_140613c00_self layout");
}

extern "C" void EmptyFunction_13d50();  // 140613d50
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];

extern "C" void sub_140613c00(Struct_140613c00_self* arr /* src: GUESS (medium) */) {
    try {
        Struct_140613c00_self* self = arr;
        Struct_140613c00_elemData* elemData = (Struct_140613c00_elemData*)self->elemData;  // src: GUESS (medium) (array data pointer at +0x20)
        if (elemData) {
            int count = self->count;  // src: GUESS (medium) (element count at +4)
            if (count) {
                do {
                    --count;
                    if (elemData->next) {
                        ((void (*)(void*, void*))EmptyFunction_13d50)(elemData, ((Struct_140613c00_elemData_2*)elemData)->mappedItem);
                        elemData->next = 0;
                    }
                    ++elemData;
                } while (count);
                elemData = (Struct_140613c00_elemData*)self->elemData;
            }
            // Ensure the allocator's one-time init has completed before freeing.
            if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(elemData, false);
            *(uint64_t*)&self->count = 0;
            self->elemData = 0;
            self->good = 0;
        } else {
            *(uint64_t*)&self->count = 0;
            self->good = 0;
        }
    } catch (...) {
        throw;
    }
}
