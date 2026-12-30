// name: ReplaceHeapBuffer  // src: GUESS (confidence: low) (saves old self+0x18 pointer, frees it via MemoryManager::Deallocate, stores new pointer)
// Lazy-init MM singleton if needed, call sub_140cde6a0 with saved old ptr, then store new ptr at obj+0x18.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_14053e5c0_newPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14053e5c0_newPtr;

namespace {
// Struct_14053e5c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053e5c0_self {
    unsigned char _pad_0[0x18];
    void* buffer;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14053e5c0_self) == 0x20, "Struct_14053e5c0_self layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14053e5c0(Struct_14053e5c0_self* self, Opaque_14053e5c0_newPtr* newPtr /* src: GUESS (medium) */) {
    try {
        Opaque_14053e5c0_newPtr* oldPtr = (Opaque_14053e5c0_newPtr*)self->buffer;  // src: GUESS (medium) old value is passed to MemoryManager::Deallocate
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldPtr, false);
        self->buffer = newPtr;
    } catch (...) {
        throw;
    }
}
