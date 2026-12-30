// name: Pathing::ClearEntries  // src: GUESS (confidence: medium) (Called from ~Pathing; releases refcounted entries at +8, frees the array at +0x20, zeroes the count )
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404de970_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404de970_obj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404de970_obj) == 0x10, "Struct_1404de970_obj layout");
}

namespace {
// Struct_1404de970_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404de970_entries {
    unsigned char _pad_0[0x8];
    char* heldRef;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404de970_entries) == 0x18, "Struct_1404de970_entries layout");
}

namespace {
// Struct_1404de970_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404de970_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int good;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1404de970_self) == 0x28, "Struct_1404de970_self layout");
}
// sub_1404de970: release per-entry refcounted slots (0x18 stride) in self->[0x20], then free the array and zero the header.
extern "C" void EmptyFunction_df900();  // 1404df900
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1404de970(Struct_1404de970_self* self /* src: GUESS (medium) */) {
    Struct_1404de970_entries* entries = (Struct_1404de970_entries*)self->entries;  // src: GUESS (medium) array of 0x18-byte entries
    if (entries) {
        int count = self->count;  // src: GUESS (medium) entry count
        if (count) {
            do {
                --count;
                if (entries->next) {
                    // Slot at +0x10 is live: release the refcounted object at +8.
                    ((void (*)(char*, char*))&EmptyFunction_df900)((char*)entries, (char*)&entries->heldRef);
                    entries->next = 0;
                    Struct_1404de970_obj* obj = (Struct_1404de970_obj*)entries->heldRef;  // src: GUESS (medium) refcounted object
                    if (obj) {
                        if (_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                            ((PolymorphicObject*)obj)->DeletingDtor(1);
                    }
                }
                ++entries;
            } while (count);
            entries = (Struct_1404de970_entries*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        *(long long*)&self->count = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(long long*)&self->count = 0;
        self->good = 0;
    }
}
