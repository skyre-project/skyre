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



namespace {
// Struct_140530040_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140530040_obj {
    void* items;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140530040_obj) == 0x18, "Struct_140530040_obj layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
// Releases one element block through the process allocator; runs its one-time setup first while the fence is not yet 2.
inline void Release_140530040(void* a_ptr) noexcept {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(a_ptr, false);
}
}

// body: MUDCRAB (skyrim_shared/quest/BGSStoryEventMember_8d130.cpp)
extern "C" void sub_140530040(Struct_140530040_obj* self /* src: GUESS (medium) */) noexcept {
    Struct_140530040_obj* obj = self;  // src: GUESS (medium)
    Struct_140530040_items* items = (Struct_140530040_items*)obj->items;  // src: GUESS (medium) array base pointer at offset 0
    if (items) {
        unsigned count = obj->count;  // src: GUESS (medium) element count at offset 0x10
        if (count) {
            char* slot = (char*)&items->unk08;  // src: GUESS (medium) first 0x18-stride entry field
            unsigned __int64 remaining = count;  // src: GUESS (high) loop counter
            do {
                void* entry = *(void**)slot;  // src: GUESS (medium) per-slot pointer
                if (entry) {
                    Release_140530040(entry);
                    *(void**)slot = nullptr;
                }
                slot += 0x18;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(obj);
        obj->count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&obj->count);
    BSTArrayHeapAllocator_dtor(obj);
}
