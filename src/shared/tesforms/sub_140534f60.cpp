// name: ElementArray::Clear  // src: GUESS (confidence: low) (clears 0x18-byte elements, destroys live payloads, deallocates storage, zeroes header)
// sub_140534f60: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140534f60 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_1405353b0(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140534f60_elements: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140534f60_elements {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140534f60_elements) == 0x20, "Struct_140534f60_elements layout");
}

namespace {
// Struct_140534f60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140534f60_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    long long unk20;  // 20
};
static_assert(sizeof(Struct_140534f60_self) == 0x28, "Struct_140534f60_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_353b0(void*, void*);  // 1405353b0
extern "C" void sub_140534f60(Struct_140534f60_self* self) noexcept {
    Struct_140534f60_elements* elements = (Struct_140534f60_elements*)self->unk20;  // src: GUESS (medium) element storage pointer
    s64 nullValue = 0;  // src: GUESS (medium) null value used to clear fields
    if (elements != 0) {
        int remaining = self->unk04;  // src: GUESS (medium) element count
        if (remaining != 0) {
            do {
                remaining = remaining - 1;
                // destroy only elements that still hold a payload
                if (elements->unk10 != 0) {
                    EmptyFunction_353b0(elements, &elements->unk08);
                    elements->unk10 = nullValue;
                }
                elements = (Struct_140534f60_elements*)(&elements->unk18);
            } while (remaining != 0);
            elements = (Struct_140534f60_elements*)self->unk20;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(elements, 0);  // MemoryManager::Deallocate
        *(long long*)&self->unk04 = nullValue;
        self->unk20 = nullValue;
        self->unk0C = nullValue;
        return;
    }
    *(long long*)&self->unk04 = nullValue;
    self->unk0C = nullValue;
}
