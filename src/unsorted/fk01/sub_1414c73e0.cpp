// name: BSScatterTable::Clear  // src: GUESS (confidence: medium) (destroys each entry, frees the entries array, zeroes capacity, freeCount and lastFree)
// sub_1414c73e0: destroys entries and frees the bucket array of a 24-byte-stride scatter table
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSTScatterTableKernel_NoOpFunctor_ca900(void* a1, void* a2);  // 1414ca900

namespace {

struct EntryVal {
    char* str;
    void* sentinel;

    ~EntryVal() {
        BSFixedString_Release(&str);
    }
};

struct Entry {
    uint64_t key;
    EntryVal val;

    // retail 0x1414c7423: only used slots (sentinel set) are destroyed. A method, not ~Entry: a destructor would also
    // run ~EntryVal implicitly, for empty slots too (released a garbage string when the VM was destroyed on quit).
    void DestroyIfUsed() {
        if (val.sentinel) {
            BSTScatterTableKernel_NoOpFunctor_ca900(this, &val);
            val.sentinel = nullptr;
            val.~EntryVal();
        }
    }

    static void operator delete(void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};

struct Table {
    uint32_t pad00;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    uint64_t pad10;
    uint64_t pad18;
    Entry* entries;
};

}  // namespace

extern "C" void sub_1414c73e0(Table* self) {
    Entry* entries = self->entries;
    if (entries) {
        uint32_t count = self->capacity;
        if (count) {
            do {
                --count;
                entries->DestroyIfUsed();
                ++entries;
            } while (count);
        }
        Entry::operator delete(self->entries);
        *(uint64_t*)&self->capacity = 0;
        self->entries = nullptr;
        self->lastFree = 0;
    } else {
        *(uint64_t*)&self->capacity = 0;
        self->lastFree = 0;
    }
}
