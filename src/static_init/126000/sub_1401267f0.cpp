// name: CleanupMMAllocatedMembers  // src: GUESS (confidence: low) (frees MM pointers at +0x18 and +0x8 nulling +0x8, unregisters the object at +0x28; likely a destruct)
// sub_1401267f0: releases the object's two MM-allocated pointers (+0x18 and +0x8); the +0x8 one is nulled.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401267f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401267f0_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned char menuTexture[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401267f0_self) == 0x30, "Struct_1401267f0_self layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void ReleaseMenuTexture(void** slot);  // 1415d4d00

extern "C" void sub_1401267f0(Struct_1401267f0_self* self) {
    void* p = self->unk18;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
    ReleaseMenuTexture((void**)&self->menuTexture);
    void* q = self->unk08;
    if (q) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(q, false);
        self->unk08 = 0;
    }
}
