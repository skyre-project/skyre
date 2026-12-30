// name: NiTObjectArray::Destroy  // src: GUESS (confidence: medium) (tears down each 0x18-byte element, frees data via MemoryManager::Deallocate, zeroes count and capaci)
// sub_140f008f0: cloned from sub_1403eb420 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f008f0 -- destroy an array (elements of 0x18 bytes at +0x20, count at +4): per-element teardown, free storage, zero header
#include "types/MemoryManager.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f008f0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f008f0_elem {
    unsigned char _pad_0[0x8];
    unsigned char mappedValue[0x8];  // +08  src: GUESS (medium)
    long long nextInChain;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f008f0_elem) == 0x18, "Struct_140f008f0_elem layout");
}

namespace {
// Struct_140f008f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f008f0_self {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int freeCount;                          // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f008f0_self) == 0x28, "Struct_140f008f0_self layout");
}
extern "C" void EmptyFunction_00b40(void* e, void* p) throw(...);  // 140f00b40
extern "C" void BSFixedString_Release(void* e) throw(...);  // 140eb1100

#define EH(x) try { x; } catch (...) { throw; }

// body: MUDCRAB (unmapped/support/ScatterTable_f008f0.cpp)
extern "C" void sub_140f008f0(Struct_140f008f0_self* self) noexcept {
    char* elem = (char*)self->entries;  // src: GUESS (medium) first element of the array
    if (elem) {
        unsigned int remaining = self->capacity;  // src: GUESS (medium) element count
        while (remaining) {
            --remaining;
            if (((Struct_140f008f0_elem*)elem)->nextInChain) {
                EmptyFunction_00b40(elem, &((Struct_140f008f0_elem*)elem)->mappedValue[0]);
                ((Struct_140f008f0_elem*)elem)->nextInChain = 0;
                BSFixedString_Release(elem);
            }
            elem += 0x18;
        }
        void* block = self->entries;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, false);
        *(long long*)&self->capacity = 0;
        self->entries = 0;
        self->freeCount = 0;
    } else {
        *(long long*)&self->capacity = 0;
        self->freeCount = 0;
    }
}
