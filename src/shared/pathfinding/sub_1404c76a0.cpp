// name: NavMeshInfoMap::Clear  // src: GUESS (confidence: medium) (destroys live 0x18-byte entries, frees storage via MemoryManager, zeroes header; called from NavMesh)
// sub_1404c76a0: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404c76a0 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_1404c7b90(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" void EmptyFunction_c7b90(void*, void*);  // 1404c7b90
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
// a scatter table: entries of 0x18 bytes, live while `next` is set
struct ScatterTable {
    struct Entry {
        unsigned char key[0x8];
        unsigned char value[0x8];
        Entry* next;  // 10
    };
    unsigned char _pad_0[0x4];
    unsigned capacity;   // 04
    unsigned freeCount;  // 08
    unsigned lastFree;   // 0c
    unsigned char _pad_10[0x10];
    Entry* entries;      // 20

    __forceinline void ReleaseEntries() {
        Entry* storage = entries;
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, 0);
    }

    __forceinline void Clear(bool releaseStorage) {
        Entry* entry = entries;
        if (entry) {
            unsigned count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_c7b90(entry, entry->value);
                    entry->next = nullptr;
                }
                ++entry;
            }
            if (releaseStorage) {
                ReleaseEntries();
                capacity = 0;
                freeCount = 0;
                entries = nullptr;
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

// body: MUDCRAB (bsscript/Key4c76a0.cpp)
extern "C" void sub_1404c76a0(ScatterTable* self) noexcept {
    self->Clear(true);
}
