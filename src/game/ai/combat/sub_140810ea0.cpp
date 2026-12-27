// name: BSTArray::Destroy  // src: GUESS (confidence: medium) (per-element teardown loop, frees element storage via MemoryManager::Deallocate, zeroes count and cap)
// sub_140810ea0: cloned from sub_1403eb420 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140810ea0 -- destroy an array (elements of 0x18 bytes at +0x20, count at +4): per-element teardown, free storage, zero header
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "global_names.h"  // global names

namespace {
// Struct_140810ea0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140810ea0_elem {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // +08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140810ea0_elem) == 0x18, "Struct_140810ea0_elem layout");
}

namespace {
// Struct_140810ea0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140810ea0_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140810ea0_self) == 0x8, "Struct_140810ea0_self layout");
}
extern "C" void EmptyFunction_10fb0(void* e, void* p) throw(...);  // 140810fb0
extern "C" void BSFixedString_Release(void* e) throw(...);  // 140eb1100

namespace {
// One slot of the map: in use when it has a next entry.
struct MapEntry_140810ea0 {
    void* key;
    void* value;
    MapEntry_140810ea0* next;
    __forceinline void Destroy() {
        if (next) {
            EmptyFunction_10fb0(this, &value);
            next = 0;
            BSFixedString_Release(this);
        }
    }
};
struct Map_140810ea0 {
    unsigned int pad00;
    unsigned int capacity;    // 04
    unsigned int freeCount;   // 08
    unsigned int freeCursor;  // 0C
    void* sentinel;           // 10
    void* unk18;              // 18
    MapEntry_140810ea0* entries;  // 20
};
}

// body: MUDCRAB (unmapped/support/ScatterTable_810ea0.cpp)
extern "C" void sub_140810ea0(Map_140810ea0* self) noexcept {
    MapEntry_140810ea0* entry = self->entries;
    if (entry) {
        unsigned int left = self->capacity;
        while (left) {
            --left;
            entry->Destroy();
            ++entry;
        }
        MapEntry_140810ea0* old = self->entries;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(old, false);
        self->capacity = 0;
        self->freeCount = 0;
        self->entries = 0;
        self->freeCursor = 0;
    } else {
        self->capacity = 0;
        self->freeCount = 0;
        self->freeCursor = 0;
    }
}
