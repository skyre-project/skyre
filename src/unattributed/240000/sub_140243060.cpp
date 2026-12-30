// name: ReleaseOwnedBuffers  // src: GUESS (confidence: low) (four guarded MemoryManager::Deallocate calls on self+0x10/0x18/0x38 fields, no return value, teardow)
// sub_140243060: lazy-init MM guard, then four sub_140cde6a0 frees of this->[2]->*, [2], [3], [7].
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140243060_ptrAt10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140243060_ptrAt10 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140243060_ptrAt10) == 0x8, "Struct_140243060_ptrAt10 layout");
}

// Opaque_140243060_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140243060_first;

// Opaque_140243060_ptrAt18: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140243060_ptrAt18;

// Opaque_140243060_ptrAt38: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140243060_ptrAt38;

namespace {
// Struct_140243060_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140243060_self {
    unsigned char _pad_0[0x10];
    void* slots;                        // 10  src: GUESS (low)
    void* unk18;                        // 18
    unsigned char _pad_20[0x18];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140243060_self) == 0x40, "Struct_140243060_self layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// MemoryManager::Deallocate is sub_140cde6a0; the guard is initialised on first use.
extern "C" void sub_140243060(Struct_140243060_self* self /* src: GUESS (medium) */) {
    try {
        Struct_140243060_ptrAt10* slots = (Struct_140243060_ptrAt10*)self->slots;  // src: GUESS (medium)
        Opaque_140243060_first* first;  // src: GUESS (low)
        if (slots)
            first = (Opaque_140243060_first*)slots->unk00;
        else
            first = 0;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(first, false);

        Struct_140243060_ptrAt10* ptrAt10 = (Struct_140243060_ptrAt10*)self->slots;  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(ptrAt10, false);

        Opaque_140243060_ptrAt18* ptrAt18 = (Opaque_140243060_ptrAt18*)self->unk18;  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(ptrAt18, false);

        Opaque_140243060_ptrAt38* ptrAt38 = (Opaque_140243060_ptrAt38*)self->unk38;  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(ptrAt38, false);
    } catch (...) {
        throw;
    }
}
