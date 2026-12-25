// name: PathingEntryList::Clear  // src: GUESS (confidence: low) (releases refcounted 0x18-stride entries, deallocates the array via MemoryManager, zeroes count and c)
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411e9760_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411e9760_entry {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1411e9760_entry) == 0x18, "Struct_1411e9760_entry layout");
}

namespace {
// Struct_1411e9760_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411e9760_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1411e9760_self) == 0x28, "Struct_1411e9760_self layout");
}
// Clears a fixed-stride (0x18) array of refcounted entries at self+0x20, then resets the list header.
extern "C" void EmptyFunction_e9c20(void*, void*);  // 1411e9c20
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_1411e9760(Struct_1411e9760_self* self /* src: GUESS (medium) */) {
    Struct_1411e9760_entry* entry = (Struct_1411e9760_entry*)self->unk20;  // src: GUESS (medium) first array element
    if (entry) {
        int remaining = self->unk04;  // src: GUESS (medium) entry count
        if (remaining) {
            do {
                --remaining;
                if (entry->unk10) {
                    EmptyFunction_e9c20(entry, &entry->unk08);
                    entry->unk10 = 0;
                    NiRefObject* refObj = (NiRefObject*)entry->unk08;  // src: GUESS (medium) refcounted payload
                    if (refObj) {
                        // Drop one reference; the last owner releases the object via its vtable.
                        if (_InterlockedExchangeAdd((long*)&refObj->_refCount, -1) == 1)
                            refObj->DeleteThis();
                    }
                }
                ++entry;
            } while (remaining);
            entry = (Struct_1411e9760_entry*)self->unk20;
        }
        // One-time init of the allocator state before freeing the array.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);  // MemoryManager::Deallocate
        *(unsigned long long*)&self->unk04 = 0;
        self->unk20 = 0;
        self->unk0C = 0;
    } else {
        *(unsigned long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
