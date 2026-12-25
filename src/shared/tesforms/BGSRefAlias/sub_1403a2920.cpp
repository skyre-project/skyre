// name: BSTArray::Clear  // src: GUESS (confidence: low) (counted array header count +4, capacity +0xc, storage +0x20; destroys live payloads, frees storage, )
// sub_1403a2920: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403a2920 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_1403a2f70(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/_nested.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403a2920_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a2920_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a2920_self) == 0x8, "Struct_1403a2920_self layout");
}

namespace {
// Struct_1403a2920_elements: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a2920_elements {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a2920_elements) == 0x20, "Struct_1403a2920_elements layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_a2f70(void*, void*);  // 1403a2f70
extern "C" void sub_1403a2920(clib::BSTScatterTableBody* self) noexcept {
    Struct_1403a2920_elements* elements = (Struct_1403a2920_elements*)self->entries;  // src: GUESS (medium) counted element storage
    s64 zero = 0;  // src: GUESS (medium) null/zero constant reused for stores
    if (elements != 0) {
        int remaining = self->capacity;  // src: GUESS (medium) element count
        if (remaining != 0) {
            do {
                remaining = remaining - 1;
                // element payload at +0x10 is live: destroy and null it
                if (elements->unk10 != 0) {
                    EmptyFunction_a2f70(elements, &elements->unk08);
                    elements->unk10 = zero;
                }
                elements = (Struct_1403a2920_elements*)(&elements->unk18);
            } while (remaining != 0);
            elements = (Struct_1403a2920_elements*)self->entries;
        }
        // free the storage via the memory manager, then zero the header
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(elements, 0);
        *(long long*)((Struct_1403a2920_self*)self)->unk04 = zero;
        *(long long*)&self->entries = zero;
        self->good = (int)zero;
        return;
    }
    *(long long*)((Struct_1403a2920_self*)self)->unk04 = zero;
    self->good = (int)zero;
}
