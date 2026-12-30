// name: BSTArrayBase::ClearAndDeallocate  // src: GUESS (confidence: medium) (destroys 0x18-byte elements if +0x10 set, frees storage via MemoryManager, resets count/capacity)
// sub_14020aea0 -- clear a pooled array: elements (0x18 bytes each, count at +4) are torn down (sub_14020c2f0(e, e+8), then
// e->+0x10 = 0) when their +0x10 is set; then the storage (+0x20) is freed through the MemoryManager and +4/+0x20/+0xc reset.
// Per-call try/catch(...){throw;} wrappers reproduce the -2 EH frame + nops. Compile: -EHs.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include "global_names.h"  // global names

namespace {
// Struct_14020aea0_elems_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020aea0_elems_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14020aea0_elems_2) == 0x10, "Struct_14020aea0_elems_2 layout");
}

namespace {
// Struct_14020aea0_elems: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020aea0_elems {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020aea0_elems) == 0x18, "Struct_14020aea0_elems layout");
}

namespace {
// Struct_14020aea0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020aea0_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14020aea0_self) == 0x8, "Struct_14020aea0_self layout");
}
struct MemoryManager;
extern "C" void EmptyFunction_0c2f0(void* e, void* p);  // 14020c2f0

extern "C" void sub_14020aea0(clib::BSTScatterTableBody* self) {
    Struct_14020aea0_elems* elems = (Struct_14020aea0_elems*)self->entries;  // src: GUESS (medium)
    if (elems) {
        unsigned count = self->capacity;  // src: GUESS (medium)
        if (count) {
            do {
                count--;
                if (elems->next) {
                    try {
                        EmptyFunction_0c2f0(elems, ((Struct_14020aea0_elems_2*)elems)->mappedItem);
                    } catch (...) { throw; }
                    elems->next = 0;
                }
                ++elems;
            } while (count);
            elems = (Struct_14020aea0_elems*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2) {
            try {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            } catch (...) { throw; }
        }
        try {
            MemoryManager_Instance_cbuffer.Deallocate(elems, 0);
        } catch (...) { throw; }
        *(unsigned long long*)((Struct_14020aea0_self*)self)->capacityAndFree = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(unsigned long long*)((Struct_14020aea0_self*)self)->capacityAndFree = 0;
        self->good = 0;
    }
}
