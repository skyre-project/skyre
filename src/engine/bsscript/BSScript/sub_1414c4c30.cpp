// name: BSScript::FrameArray::ReleaseSlots  // src: GUESS (confidence: low) (iterates 0x18-byte slots releasing refcounted objects, frees backing store via MemoryManager, resets)
// sub_1414c4c30: release live 0x18-byte slots (refcount at +8, live flag at +0x10), optionally clear the backing store, then write count to +8/+0xC.
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSScript__Stack;

namespace {
// Struct_1414c4c30_slot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c4c30_slot_2 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1414c4c30_slot_2) == 0x18, "Struct_1414c4c30_slot_2 layout");
}

namespace {
// Struct_1414c4c30_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c4c30_slot {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1414c4c30_slot) == 0x18, "Struct_1414c4c30_slot layout");
}

namespace {
// Struct_1414c4c30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c4c30_self {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    unsigned char _pad_10[0x10];
    void* store;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c4c30_self) == 0x28, "Struct_1414c4c30_self layout");
}

extern "C" void BSScript_Stack_Dtor(BSScript__Stack* self);  // 14149e350: BSScript::Stack::Dtor
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1414c4c30(Struct_1414c4c30_self* self /* src: GUESS (medium) */, void (*releaseSlot /* src: GUESS (medium) */)(char*, char*), bool freeStore /* src: GUESS (medium) */) {
    Struct_1414c4c30_slot_2* slot = (Struct_1414c4c30_slot_2*)self->store;  // src: GUESS (medium)
    if (slot) {
        int count = self->unk04;  // src: GUESS (medium)
        if (count) {
            do {
                --count;
                if (slot->unk10) {
                    releaseSlot((char*)slot, (char*)&slot->unk08);
                    volatile long* refcount = *(volatile long**)&slot->unk08;  // src: GUESS (medium)
                    slot->unk10 = 0;
                    if (refcount) {
                        // last reference drops: destroy and free the object
                        if (_InterlockedExchangeAdd(refcount, -1) == 1) {
                            BSScript_Stack_Dtor((BSScript__Stack*)refcount);
                            operator_delete_sized((char*)refcount, 0xa0);
                        }
                    }
                }
                ++slot;
            } while (count);
            count = self->unk04;
        }
        if (freeStore) {
            Struct_1414c4c30_slot* store = (Struct_1414c4c30_slot*)self->store;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(store, 0);
            self->unk04 = 0;
            count = 0;
            self->store = 0;
        }
        self->unk08 = count;
        self->unk0C = count;
    } else {
        *(unsigned long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
