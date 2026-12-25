// name: BSScript::Internal::ForEachEntryAndRelease  // src: GUESS (confidence: low) (loops 0x18-byte entries, invokes callback, interlocked-decrements refcounts, optionally frees the ar)
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409b0600_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b0600_elem {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1409b0600_elem) == 0x18, "Struct_1409b0600_elem layout");
}

namespace {
// Struct_1409b0600_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b0600_base {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1409b0600_base) == 0x18, "Struct_1409b0600_base layout");
}

namespace {
// Struct_1409b0600_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b0600_self {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1409b0600_self) == 0x28, "Struct_1409b0600_self layout");
}
// sub_1409b0600: walk 0x18-byte element array, run callback, release refcounted entries, optionally clear table under global lock.
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" long long sub_1409b0600(Struct_1409b0600_self* self /* src: GUESS (medium) */, long long (*callback)(void*, void*) /* src: GUESS (medium) */, bool clearTable /* src: GUESS (medium) */) {
    long long result = 0;
    Struct_1409b0600_elem* elem = (Struct_1409b0600_elem*)self->unk20;  // src: GUESS (medium) element array base
    if (elem) {
        int remaining = self->unk04;  // src: GUESS (medium) element count
        if (remaining) {
            do {
                --remaining;
                if (elem->unk10) {
                    result = callback(elem, &elem->unk08);
                    volatile int* refCounted = *(volatile int**)&elem->unk08;  // src: GUESS (medium) refcounted object
                    elem->unk10 = 0;
                    if (refCounted) {
                        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)refCounted, -1);
                        if ((int)result == 1) {
                            BSFixedString_Release((clib::BSFixedString*)(refCounted + 6));
                            ((void (*)(void*, int))operator_delete_sized)((void*)refCounted, 0x20);
                        }
                    }
                }
                ++elem;
            } while (remaining);
            remaining = self->unk04;
        }
        if (clearTable) {
            // clear the table under the global lock (MemoryManager::Deallocate)
            Struct_1409b0600_base* base = (Struct_1409b0600_base*)self->unk20;  // src: GUESS (medium) table base to free
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(base, false);
            self->unk04 = 0;
            remaining = 0;
            self->unk20 = 0;
        }
        self->unk08 = remaining;
        self->unk0C = remaining;
    } else {
        *(long long*)&self->unk04 = 0;  // src: GUESS (confidence: low) (read off the code: member Struct_1409b0600_self)
        self->unk0C = 0;
    }
    return result;
}
