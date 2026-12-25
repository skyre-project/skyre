// name: BSTArray::ClearAndFree  // src: GUESS (confidence: medium) (walks 0x10-byte slots at this+0x20 releasing each, then frees the buffer via MemoryManager::Dealloca)
// Clears the (ptr,count,cap) array held at this+0x20: releases each slot, then frees the array via the MM singleton.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140297aa0_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140297aa0_cur_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140297aa0_cur_2) == 0x8, "Struct_140297aa0_cur_2 layout");
}

namespace {
// Struct_140297aa0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140297aa0_cur {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140297aa0_cur) == 0x10, "Struct_140297aa0_cur layout");
}

namespace {
// Struct_140297aa0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140297aa0_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140297aa0_self) == 0x8, "Struct_140297aa0_self layout");
}
extern "C" void EmptyFunction_97b70(void*, void*);  // 140297b70
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140297aa0(clib::BSTScatterTableBody* self /* src: GUESS (high) */) {
    Struct_140297aa0_cur* cur = (Struct_140297aa0_cur*)self->entries;  // src: GUESS (medium) array base, walked slot by slot
    if (cur) {
        int slotCount = self->capacity;  // src: GUESS (medium) element count
        if (slotCount) {
            // Release each slot that still holds a value before the buffer is freed.
            do {
                --slotCount;
                if (cur->unk08) {
                    EmptyFunction_97b70(cur, ((Struct_140297aa0_cur_2*)cur)->unk04);
                    cur->unk08 = 0;
                }
                ++cur;
            } while (slotCount);
            cur = (Struct_140297aa0_cur*)self->entries;
        }
        // Lazily initialise the memory manager singleton before freeing.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(cur, false);
        *(long long*)((Struct_140297aa0_self*)self)->unk04 = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        // Empty array: nothing to release, just reset count and capacity.
        *(long long*)((Struct_140297aa0_self*)self)->unk04 = 0;
        self->good = 0;
    }
}
