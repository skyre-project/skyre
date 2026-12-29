// name: BSScatterTable::Clear  // src: GUESS (confidence: medium) (walks 24-byte keyed entries, frees bucket buffer via MemoryManager, zeroes count; called from a dest)
// sub_14017bae0: clears a scatter table, destroying occupied 24-byte entries and freeing the bucket buffer via MemoryManager
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

struct MemoryManager;

extern "C" void EmptyFunction_7eeb0(void*, void*);  // 14017eeb0
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Entry {
    uint32_t key;
    uint32_t pad;
    uint64_t val;
    void* next;
};

#pragma pack(push, 4)
struct Table {
    uint32_t pad0;
    uint64_t capAndFree;
    uint32_t used;
    uint64_t pad10;
    uint64_t pad18;
    Entry* entries;
};
#pragma pack(pop)

struct ItemScope {
    uint32_t k;
    Entry* e;
    __forceinline ItemScope(Entry* ent) : k(ent->key), e(ent) {
        reinterpret_cast<void (*)(uint32_t*, uint64_t*)>(&EmptyFunction_7eeb0)(&k, &ent->val);
    }
    __forceinline ~ItemScope() {
        e->next = nullptr;
    }
};

struct FreeScope {
    void* p;
    __forceinline ~FreeScope() {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, p, false);
    }
};

__forceinline void ClearImpl(Table* self) noexcept {
    Entry* p = self->entries;
    if (p) {
        uint32_t count = self->capAndFree;
        if (count) {
            do {
                --count;
                if (p->next) {
                    ItemScope scope(p);
                }
                ++p;
            } while (count);
            p = self->entries;
        }
        {
            FreeScope f{p};
        }
        self->capAndFree = 0;
        self->entries = nullptr;
        self->used = 0;
    } else {
        self->capAndFree = 0;
        self->used = 0;
    }
}

}  // namespace

extern "C" void sub_14017bae0(void* table /* src: GUESS (medium) */) {
    ClearImpl(static_cast<Table*>(table));
}
