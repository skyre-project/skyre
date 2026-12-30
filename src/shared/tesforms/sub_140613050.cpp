// name: BGSSaveLoadChangesMap::~BGSSaveLoadChangesMap  // src: GUESS (confidence: high) (releases all change buffers and the table; directly after the constructor, 0x38 bytes deleted afterwards)
// sub_140613050: lock a1+0x30, release and zero live slots in a1->0x28 array, reset count, unlock, tail-call sub_140613c00(a1+8).
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140613050_slot: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140613050_slot {
    void* buffer;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140613050_slotArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140613050_slotArray {
    unsigned char _pad_0[0x18];
    unsigned char next[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140613050_slotArray) == 0x20, "Struct_140613050_slotArray layout");
}

namespace {
// Struct_140613050_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140613050_self {
    unsigned char _pad_0[0x8];
    unsigned char baseArray[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lock[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140613050_self) == 0x38, "Struct_140613050_self layout");
}

// Opaque_140613050_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140613050_ptr;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" __int64 TArrayBase_Destroy(char* p);  // 140613c00

namespace {
struct LockGuard {
    char* l;
    explicit LockGuard(char* p) : l(p) { BSReadWriteLock_LockForWrite((volatile unsigned long*)p); }
    ~LockGuard() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
}

extern "C" __int64 sub_140613050(clib::BSTScatterTable* self /* src: GUESS (high) (a1 is the object whose +0x30 lock and +0x28 array are used) */) {
    {
        LockGuard g((char*)((Struct_140613050_self*)self)->lock);
        Struct_140613050_slotArray* slotArray = (Struct_140613050_slotArray*)*(char**)&self->entries;  // src: GUESS (medium) (base of the slot array at +0x28)
        int count;  // src: GUESS (medium) (live slot count at +0xC)
        if (slotArray) {
            count = self->capacity;
            if (count) {
                char* slot = (char*)&slotArray->next;  // src: GUESS (low) (walks 0x20-byte entries, pointer at +0x18 of each)
                do {
                    --count;
                    if (*(void**)slot) {
                        Opaque_140613050_ptr* ptr = (Opaque_140613050_ptr*)((Struct_140613050_slot*)slot)[-1].buffer;  // src: GUESS (low) (object released through MemoryManager)
                        // one-time init of the memory manager singleton before first use
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        MemoryManager_Instance_cbuffer.Deallocate(ptr, false);
                        ((Struct_140613050_slot*)slot)[-1].buffer = 0;
                        *(void**)slot = 0;
                    }
                    slot += 0x20;
                } while (count);
                count = self->capacity;
            }
        } else {
            self->capacity = 0;
            count = 0;
        }
        self->free = count;
        self->good = count;
    }
    return TArrayBase_Destroy((char*)((Struct_140613050_self*)self)->baseArray);
}
