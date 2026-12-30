// name: ClearRefEntryArray  // src: GUESS (confidence: medium) (frees a 0x18-entry array at self+0x20, releasing refcounted refs at entry+8, then deallocates and ze)
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <intrin.h>
// Clears an array of 0x18-byte entries at self+0x20 (releasing refcounted entries), then resets the container fields.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411f7740_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f7740_refObj {
    char* unk00;  // 00
    unsigned char _pad_8[0x20];
    int refCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411f7740_refObj) == 0x30, "Struct_1411f7740_refObj layout");
}

namespace {
// Struct_1411f7740_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f7740_entry {
    unsigned char _pad_0[0x8];
    char* refObject;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1411f7740_entry) == 0x18, "Struct_1411f7740_entry layout");
}

namespace {
// Struct_1411f7740_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f7740_self {
    unsigned char _pad_0[0x4];
    int entriesLeft;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f7740_self) == 0x28, "Struct_1411f7740_self layout");
}

extern "C" void EmptyFunction_f7ea0();  // 1411f7ea0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1411f7740(Struct_1411f7740_self* self) {
    Struct_1411f7740_entry* entry = (Struct_1411f7740_entry*)self->entries;  // src: GUESS (medium)
    if (entry) {
        int entriesLeft = self->entriesLeft;  // src: GUESS (medium)
        if (entriesLeft) {
            do {
                --entriesLeft;
                if (entry->next) {
                    ((void (*)(void*, void*))EmptyFunction_f7ea0)(entry, &entry->refObject);
                    entry->next = 0;
                    Struct_1411f7740_refObj* refObj = (Struct_1411f7740_refObj*)entry->refObject;  // src: GUESS (medium)
                    if (refObj) {
                        // drop our reference; last release runs the object's vtable slot 0 (destructor)
                        if (_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
                            ((PolymorphicObject*)refObj)->DeletingDtor(1);
                    }
                }
                ++entry;
            } while (entriesLeft);
            entry = (Struct_1411f7740_entry*)self->entries;
        }
        // one-time init of the memory manager state (DAT_14369ac98 == 2 means ready)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(unsigned long long*)&self->entriesLeft = 0;
        self->entries = 0;
        self->freeIndex = 0;
    } else {
        *(unsigned long long*)&self->entriesLeft = 0;
        self->freeIndex = 0;
    }
}
