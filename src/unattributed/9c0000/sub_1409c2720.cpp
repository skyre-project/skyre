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
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409c2720_entry_2) == 0x10, "Struct_1409c2720_entry_2 layout");
}

namespace {
// Struct_1409c2720_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c2720_refObj {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1409c2720_refObj) == 0x10, "Struct_1409c2720_refObj layout");
}

namespace {
// Struct_1409c2720_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c2720_entry {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
    void* unk18;                        // 18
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
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1409c2720_self) == 0x28, "Struct_1409c2720_self layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1409c2720(Struct_1409c2720_self* self /* src: GUESS (medium) */,
                              void (*releaseEntry)(void*, void*) /* src: GUESS (medium) */,
                              bool freeArray /* src: GUESS (medium) */) {
    Struct_1409c2720_entry* entry = (Struct_1409c2720_entry*)self->unk20;  // src: GUESS (medium)
    if (entry) {
        int remaining = self->unk04;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                if (entry->unk18) {
                    releaseEntry(entry, ((Struct_1409c2720_entry_2*)entry)->unk08);
                    Struct_1409c2720_refObj* refObj = (Struct_1409c2720_refObj*)entry->unk10;  // src: GUESS (medium)
                    entry->unk18 = 0;
                    if (refObj) {
                        // Drop the entry's reference; the last owner destroys the object.
                        if (_InterlockedExchangeAdd((volatile long*)&refObj->unk08, -1) == 1)
                            ((PolymorphicObject*)refObj)->DeletingDtor(1);
                    }
                }
                ++entry;
            } while (remaining);
            remaining = self->unk04;
        }
        if (freeArray) {
            Struct_1409c2720_arr* arr = (Struct_1409c2720_arr*)self->unk20;  // src: GUESS (medium)
            // Lazily initialise the memory manager once before freeing the array.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(arr, false);
            self->unk04 = 0;
            remaining = 0;
            self->unk20 = 0;
        }
        self->unk08 = remaining;
        self->unk0C = remaining;
    } else {
        *(long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
