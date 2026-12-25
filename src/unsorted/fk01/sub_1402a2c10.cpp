// name: BSScatterTable::Clear  // src: GUESS (confidence: medium) (destroys live entries, frees the array via MemoryManager::Deallocate, resets size, freeCount and las)
// sub_1402a2c10: clears and frees a 0x18-stride scatter table of refcounted entries
#include "types/MemoryManager.h"
#include "ref_release.h"
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

struct MemoryManager;

extern "C" void EmptyFunction_a2d60(void* entry, void* valuePtr);  // 1402a2d60
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct PtrHolder {
    RefObj* ptr;
    ~PtrHolder() noexcept {
        RefObj* p = ptr;
        if (p) {
            refs::Release((refs::CountedObject*)p);
        }
    }
};

struct Entry {
    uint64_t pad0;
    PtrHolder val;
    void* next;

    ~Entry() noexcept {
        EmptyFunction_a2d60(this, &val);
        next = nullptr;
    }
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    uint64_t pad10;
    uint64_t pad18;
    Entry* entries;
};

__forceinline void FreeEntries(void* p) noexcept {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, p, false);
}

}  // namespace

extern "C" void sub_1402a2c10(Table* self) {
    Entry* p = self->entries;
    if (p) {
        uint32_t count = self->size;
        if (count) {
            do {
                --count;
                if (p->next) {
                    p->Entry::~Entry();
                }
                ++p;
            } while (count);
        }
        FreeEntries(self->entries);
        *reinterpret_cast<uint64_t*>(&self->size) = 0;
        self->entries = nullptr;
        self->lastFree = 0;
    } else {
        *reinterpret_cast<uint64_t*>(&self->size) = 0;
        self->lastFree = 0;
    }
}
