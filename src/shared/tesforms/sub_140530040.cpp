// name: TESFormArray::Clear  // src: GUESS (confidence: low) (loops over 0x18-stride slots freeing non-null pointers, then resets count at +0x10)
// sub_140530040: release each non-null slot of a 0x18-stride array at *a1 (count at a1+0x10), then reset and tail-call sub_140ce0f30.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140530040_items: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140530040_items {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140530040_items) == 0x10, "Struct_140530040_items layout");
}

// Opaque_140530040_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140530040_entry;

namespace {
// Struct_140530040_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140530040_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140530040_obj) == 0x18, "Struct_140530040_obj layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_140530040(Struct_140530040_obj* self /* src: GUESS (medium) */) {
    Struct_140530040_obj* obj = self;  // src: GUESS (medium)
    Struct_140530040_items* items = (Struct_140530040_items*)obj->unk00;  // src: GUESS (medium) array base pointer at offset 0
    if (items) {
        volatile unsigned* count = &obj->unk10;  // src: GUESS (medium) element count at offset 0x10
        if (*count) {
            char* slot = (char*)&items->unk08;  // src: GUESS (medium) first 0x18-stride entry field
            unsigned remaining = *count;  // src: GUESS (high) loop counter
            do {
                Opaque_140530040_entry* entry = (Opaque_140530040_entry*)*(void**)slot;  // src: GUESS (medium) per-slot pointer
                if (entry) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    MemoryManager_Instance_cbuffer.Deallocate(entry, false);
                    *(void**)slot = 0;
                }
                slot += 0x18;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(obj);
        obj->unk10 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&obj->unk10);
    return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(obj);
}
