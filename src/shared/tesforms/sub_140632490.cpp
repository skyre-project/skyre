// name: ElementArray::Clear  // src: GUESS (confidence: medium) (counted 0x18-byte elements, free storage, zero header)
// sub_140632490: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140632490 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_140632610(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140632490_elements: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140632490_elements {
    unsigned char _pad_0[0x8];
    unsigned char entryValue[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long nullValue;                    // 10  src: GUESS (low)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140632490_elements) == 0x20, "Struct_140632490_elements layout");
}

namespace {
// Struct_140632490_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140632490_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int nullValue;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    long long entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140632490_self) == 0x28, "Struct_140632490_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_32610(void*, void*);  // 140632610
extern "C" void sub_140632490(Struct_140632490_self* self /* src: GUESS (medium) */) noexcept {
    Struct_140632490_elements* elements = (Struct_140632490_elements*)self->entries;  // src: GUESS (medium)
    s64 nullValue = 0;  // src: GUESS (high)
    if (elements != 0) {
        int count = self->capacity;  // src: GUESS (high)
        if (count != 0) {
            do {
                count = count - 1;
                if (elements->nullValue != 0) {
                    EmptyFunction_32610(elements, &elements->entryValue);
                    elements->nullValue = nullValue;
                }
                elements = (Struct_140632490_elements*)(&elements->unk18);
            } while (count != 0);
            elements = (Struct_140632490_elements*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // sub_140cde6a0 = MemoryManager::Deallocate
        MemoryManager_Instance_cbuffer.Deallocate(elements, 0);
        *(long long*)&self->capacity = nullValue;
        self->entries = nullValue;
        self->nullValue = nullValue;
        return;
    }
    *(long long*)&self->capacity = nullValue;
    self->nullValue = nullValue;
}
