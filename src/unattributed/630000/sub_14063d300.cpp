// name: AppResourceCaching::`anonymous namespace'::Manager::FlushTask  // src: FO4_PDB (AppResourceCaching::`anonymous namespace'::Manager::FlushTask, exact hash of the masked bytes, unique on both sides)
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <intrin.h>
// sub_14063d300: conditional teardown of two pointer-array members (+0x48, +0x78) and a refcounted slot (+0x110) on the object at a1.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14063d300_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063d300_entries_2 {
    unsigned char _pad_0[0x4];
    unsigned char mappedValue[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14063d300_entries_2) == 0x8, "Struct_14063d300_entries_2 layout");
}

namespace {
// Struct_14063d300_items_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063d300_items_2 {
    unsigned char _pad_0[0xC];
    unsigned char mappedValue[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14063d300_items_2) == 0x10, "Struct_14063d300_items_2 layout");
}

namespace {
// Struct_14063d300_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063d300_slot {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14063d300_slot) == 0x10, "Struct_14063d300_slot layout");
}

namespace {
// Struct_14063d300_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063d300_entries {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063d300_entries) == 0x10, "Struct_14063d300_entries layout");
}

namespace {
// Struct_14063d300_items: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063d300_items {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063d300_items) == 0x18, "Struct_14063d300_items layout");
}

namespace {
// Struct_14063d300_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14063d300_self {
    unsigned char _pad_0[0x2C];
    int count;  // 2C  src: GUESS (low)
    unsigned char _pad_30[0x4];
    int entryFreeIndex;  // 34  src: GUESS (low)
    unsigned char _pad_38[0x10];
    void* entries;  // 48  src: GUESS (low)
    unsigned char _pad_50[0xC];
    int itemCapacity;  // 5C  src: GUESS (medium)
    unsigned char _pad_60[0x4];
    int itemFreeIndex;  // 64  src: GUESS (low)
    unsigned char _pad_68[0x10];
    void* items;  // 78  src: GUESS (low)
    unsigned char _pad_80[0x90];
    void* task;  // 110  src: GUESS (medium)
    unsigned char _pad_118[0x15];
    char isActive;  // 12D  src: GUESS (medium)
    unsigned char _pad_12E[0x2];
};
static_assert(sizeof(Struct_14063d300_self) == 0x130, "Struct_14063d300_self layout");
}

extern "C" void EmptyFunction_3d480(void*, void*);  // 14063d480
extern "C" void EmptyFunction_3d490(void*, void*);  // 14063d490
extern "C" unsigned long long BSResource_CacheDrive_RegisterTask(char* owner, char* source, int mode);  // 140ed7f90
extern "C" char* BSResource_GetCacheDrive(void* a);  // 140ed79d0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_14063d300(Struct_14063d300_self* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (low) */) {
    // Bail out unless the object is active and the refcounted slot is set.
    if (self->isActive == 0) return;
    if (self->task == 0) return;
    char* handle = 0;  // src: GUESS (low) out-param filled by sub_140ed79d0
    BSResource_GetCacheDrive(&handle);
    BSResource_CacheDrive_RegisterTask(handle, (char*)&self->task, flags);
    Struct_14063d300_slot* slot = (Struct_14063d300_slot*)self->task;  // src: GUESS (medium) refcounted object
    if (slot) {
        self->task = 0;
        // Release the slot; the last reference triggers its destructor vcall.
        if (_InterlockedExchangeAdd((volatile long*)&slot->refCount, -1) == 1)
            ((PolymorphicObject*)slot)->DeletingDtor(1);
    }
    Struct_14063d300_entries* entries = (Struct_14063d300_entries*)self->entries;  // src: GUESS (medium) pointer array
    if (entries) {
        int count = self->count;  // src: GUESS (medium) element count
        if (count) {
            do {
                --count;
                // Release each 16-byte element that still holds a pointer.
                if (entries->next) {
                    EmptyFunction_3d480(entries, ((Struct_14063d300_entries_2*)entries)->mappedValue);
                    entries->next = 0;
                }
                ++entries;
            } while (count);
        }
        entries = (Struct_14063d300_entries*)self->entries;
        // Lazily initialise the memory manager before freeing the array.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        self->entries = 0;
    }
    *(long long*)&self->count = 0;  // src: GUESS (confidence: low) (read off the code: member Struct_14063d300_self)
    self->entryFreeIndex = 0;
    Struct_14063d300_items* items = (Struct_14063d300_items*)self->items;  // src: GUESS (medium) pointer array
    if (items) {
        int count2 = self->itemCapacity;  // src: GUESS (medium) element count
        if (count2) {
            do {
                --count2;
                // Release each 24-byte element that still holds a pointer.
                if (items->next) {
                    EmptyFunction_3d490(items, ((Struct_14063d300_items_2*)items)->mappedValue);
                    items->next = 0;
                }
                ++items;
            } while (count2);
        }
        items = (Struct_14063d300_items*)self->items;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(items, false);
        self->items = 0;
    }
    *(long long*)&self->itemCapacity = 0;
    self->itemFreeIndex = 0;
}
