// name: ReplaceOwnedBuffer  // src: GUESS (confidence: low) (frees old pointer at self+0x10 via MemoryManager::Deallocate, then stores new pointer, int, and word)
// Stores ptr/int/word fields into *self after a one-time-initialised call to sub_140cde6a0.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_14053e530_newPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14053e530_newPtr;

namespace {
// Struct_14053e530_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14053e530_self {
    unsigned char _pad_0[0x10];
    void* buffer;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    int unk20;                          // 20
    unsigned short unk24;               // 24
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_14053e530_self) == 0x28, "Struct_14053e530_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_14053e530(Struct_14053e530_self* self, Opaque_14053e530_newPtr* newPtr /* src: GUESS (medium) */, int newInt /* src: GUESS (low) */, unsigned short newWord /* src: GUESS (low) */) {
    try {
        Opaque_14053e530_newPtr* oldPtr = (Opaque_14053e530_newPtr*)self->buffer;  // src: GUESS (medium) (old field value is released below)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldPtr, false);  // MemoryManager::Deallocate
        self->buffer = newPtr;
        self->unk20 = newInt;
        self->unk24 = newWord;
    } catch (...) {
        throw;
    }
}
