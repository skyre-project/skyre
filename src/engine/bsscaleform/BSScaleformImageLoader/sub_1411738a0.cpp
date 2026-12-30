// name: BSScaleformImageLoader::ClearEntries  // src: GUESS (confidence: medium) (releases each entry's refcounted object, frees the array via MemoryManager::Deallocate, zeroes count)
// sub_1411738a0: clear a 0x28-stride ref-counted entry array at this+0x20 (count at +4, cap at +0xC).
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411738a0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411738a0_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411738a0_refObj) == 0x10, "Struct_1411738a0_refObj layout");
}

namespace {
// Struct_1411738a0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411738a0_entries {
    unsigned char _pad_0[0x8];
    char* resource;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* next;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1411738a0_entries) == 0x28, "Struct_1411738a0_entries layout");
}

namespace {
// Struct_1411738a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411738a0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1411738a0_self) == 0x28, "Struct_1411738a0_self layout");
}

extern "C" void EmptyFunction_73c40();  // 141173c40
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1411738a0(Struct_1411738a0_self* self) {
    try {
        Struct_1411738a0_entries* entries = (Struct_1411738a0_entries*)self->entries;  // src: GUESS (medium) entry array base
        if (entries) {
            int remaining = self->capacity;  // src: GUESS (medium) entry count
            if (remaining) {
                do {
                    --remaining;
                    if (entries->next) {
                        ((void (*)(char*, char*))EmptyFunction_73c40)((char*)entries, (char*)&entries->resource);
                        entries->next = 0;
                        Struct_1411738a0_refObj* refObj = (Struct_1411738a0_refObj*)entries->resource;  // src: GUESS (low) ref-counted object
                        if (refObj) {
                            // release the object's own refcount, destroy it on last reference
                            if (_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1) {
                                ((PolymorphicObject*)refObj)->DeletingDtor(1);
                            }
                        }
                    }
                    ++entries;
                } while (remaining);
                entries = (Struct_1411738a0_entries*)self->entries;
            }
            // one-time init of the allocator state before freeing
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entries, false);  // MemoryManager::Deallocate
            *(unsigned long long*)&self->capacity = 0;
            self->entries = 0;
            self->unk0C = 0;
        } else {
            *(unsigned long long*)&self->capacity = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
