// name: BSTSmallArray::PopBack  // src: GUESS (confidence: medium) (decrements count at +0x38, frees last 0x10-stride entry via MemoryManager::Deallocate)
// sub_1414a2000: pop last entry from a pointer-or-inline array (stride 0x10) and release it via the MM allocator.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414a2000_entries_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414a2000_entries_el {
    void* entry;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];          // 08
};
}

// Opaque_1414a2000_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414a2000_entry;

namespace {
// Struct_1414a2000_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a2000_self {
    int capacityAndFlag;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x28];
    int count;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1414a2000_self) == 0x40, "Struct_1414a2000_self layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1414a2000(Struct_1414a2000_self* self /* src: GUESS (medium) */) {
    try {
        s64 lastIndex = (unsigned)(self->count - 1);  // src: GUESS (high) (count - 1)
        char* entries;  // src: GUESS (medium) (heap pointer or inline storage)
        if (self->capacityAndFlag >= 0)
            entries = (char*)self->entries;
        else
            entries = (char*)&self->entries;
        Opaque_1414a2000_entry* entry = (Opaque_1414a2000_entry*)((Struct_1414a2000_entries_el*)entries)[lastIndex].entry;  // src: GUESS (high) (16-byte stride)
        if (entry) {
            // lazy one-time init of the MM allocator before freeing
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entry, false);  // MemoryManager::Deallocate
        }
        --self->count;
    } catch (...) {
        throw;
    }
}
