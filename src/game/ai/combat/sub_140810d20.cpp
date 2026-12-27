// name: ClearCountedArray  // src: GUESS (confidence: medium) (loops 0x18-byte elements, destroys live payloads, deallocates storage, zeroes header)
// sub_140810d20: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140810d20 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_140810f90(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140810d20_storage: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140810d20_storage {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140810d20_storage) == 0x20, "Struct_140810d20_storage layout");
}

namespace {
// Struct_140810d20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140810d20_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    long long unk20;  // 20
};
static_assert(sizeof(Struct_140810d20_self) == 0x28, "Struct_140810d20_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_10f90(void*, void*) throw(...);  // 140810f90
namespace {
// a scatter table whose entries of 0x18 bytes hold the chain link at 0x10
struct PairScatterTable {
    unsigned int unk00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    unsigned char unk10[0x10];
    Struct_140810d20_storage* entries;

    __forceinline void ReleaseEntries() {
        void* storage = entries;
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }
    __forceinline void Kill(bool releaseStorage) {
        Struct_140810d20_storage* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->unk10) {
                    EmptyFunction_10f90(entry, &entry->unk08);
                    entry->unk10 = 0;
                }
                entry = (Struct_140810d20_storage*)&entry->unk18;
            }
            if (releaseStorage) {
                ReleaseEntries();
                capacity = 0;
                freeCount = 0;
                entries = 0;
                lastFree = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }
};
}

// body: MUDCRAB (bsscript/Key810d20.cpp)
extern "C" void sub_140810d20(Struct_140810d20_self* self) noexcept {
    ((PairScatterTable*)self)->Kill(true);
}
