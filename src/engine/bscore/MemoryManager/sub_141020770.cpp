// name: MemoryManager::FreeAligned16  // src: GUESS (confidence: medium) (frees slot-0 block via Deallocate with aligned=true, zeroes holder slots; pairs with AllocAligned16)
// sub_141020770: if (*a) { ensure-init DAT_14369ac98; release(*a, aligned); *a = 0; } a[1] = 0; return 0;
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_141020770_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141020770_block;

namespace {
// Struct_141020770_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141020770_holder {
    void* buffer;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_141020770_holder) == 0x10, "Struct_141020770_holder layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// Clears a two-slot holder: releases the block in slot 0 (if any), then zeroes slot 1.
extern "C" __int64 sub_141020770(Struct_141020770_holder* holder /* src: GUESS (low) */) {
    Opaque_141020770_block* block = (Opaque_141020770_block*)holder->buffer;  // src: GUESS (medium) block pointer read from slot 0
    if (block) {
        // one-time init guard before releasing through the memory manager
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, true);
        holder->buffer = 0;
        holder->unk08 = 0;
        return 0;
    } else {
        holder->unk08 = 0;
        return 0;
    }
}
