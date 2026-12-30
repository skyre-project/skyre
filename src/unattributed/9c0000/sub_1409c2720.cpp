// name: BSTScatterTableBase<BSTScatterTableTraits<BSGraphics::TriShape * __ptr64,unsigned int,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSGraphics::TriShape * __ptr64>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<BSGraphics::TriShape * __ptr64,unsigned int,BSTScatterTableDefaultKVStorage> >,8> >::KillTable<<lambda_ac2aa2e0ed06e89755ed7227f0082676> >  // src: FO4_PDB (BSTScatterTableBase<BSTScatterTableTraits<BSGraphics::TriShape * __ptr64,unsigned int,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSGraphics::TriShape * __ptr64>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<BSGraph, exact hash of the masked bytes, unique on both sides)
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <intrin.h>
// Clears a 0x20-byte-stride handle array on self: releases per-entry refs via releaseEntry, optionally resets under a global lock.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409c2720_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c2720_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c2720_entry_2) == 0x10, "Struct_1409c2720_entry_2 layout");
}

namespace {
// Struct_1409c2720_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c2720_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1409c2720_refObj) == 0x10, "Struct_1409c2720_refObj layout");
}

namespace {
// Struct_1409c2720_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c2720_entry {
    unsigned char _pad_0[0x10];
    char* mappedRef;                        // 10  src: GUESS (medium)
    void* next;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c2720_entry) == 0x20, "Struct_1409c2720_entry layout");
}

namespace {
// Struct_1409c2720_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c2720_arr {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1409c2720_arr) == 0x20, "Struct_1409c2720_arr layout");
}

namespace {
// Struct_1409c2720_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c2720_self {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    int freeIndex;                          // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c2720_self) == 0x28, "Struct_1409c2720_self layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1409c2720(Struct_1409c2720_self* self /* src: GUESS (medium) */,
                              void (*releaseEntry)(void*, void*) /* src: GUESS (medium) */,
                              bool freeArray /* src: GUESS (medium) */) {
    Struct_1409c2720_entry* entry = (Struct_1409c2720_entry*)self->entries;  // src: GUESS (medium)
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    releaseEntry(entry, ((Struct_1409c2720_entry_2*)entry)->mappedValue);
                    Struct_1409c2720_refObj* refObj = (Struct_1409c2720_refObj*)entry->mappedRef;  // src: GUESS (medium)
                    entry->next = 0;
                    if (refObj) {
                        // Drop the entry's reference; the last owner destroys the object.
                        if (_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
                            ((PolymorphicObject*)refObj)->DeletingDtor(1);
                    }
                }
                ++entry;
            } while (remaining);
            remaining = self->capacity;
        }
        if (freeArray) {
            Struct_1409c2720_arr* arr = (Struct_1409c2720_arr*)self->entries;  // src: GUESS (medium)
            // Lazily initialise the memory manager once before freeing the array.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(arr, false);
            self->capacity = 0;
            remaining = 0;
            self->entries = 0;
        }
        self->freeCount = remaining;
        self->freeIndex = remaining;
    } else {
        *(long long*)&self->capacity = 0;
        self->freeIndex = 0;
    }
}
