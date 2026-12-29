// name: BSScrapHashMap::Clear  // src: GUESS (confidence: medium) (wrapper over clear that destroys entries, frees ScrapHeap buffer, resets capacity)
// sub_1414ae460: destroys hash table entries and frees the ScrapHeap bucket buffer
#include "types/ScrapHeap.h"
#include <stdint.h>

typedef uint64_t u64;
struct ScrapHeap;

extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void EmptyFunction_aead0(void* rcx, void* rdx);  // 1414aead0
extern "C" void BSScript_Internal_ReadableTypeTable_ReleaseType(void* self);  // 1414af1d0

namespace {

struct EntryKey {
    char* str;
    __forceinline ~EntryKey() {
        BSFixedString_Release(&str);
    }
};

struct EntryVal {
    char* p;
    __forceinline ~EntryVal() {
        BSScript_Internal_ReadableTypeTable_ReleaseType(p);
    }
};

struct Entry : EntryKey {
    EntryVal val;
    void* next;

    __forceinline ~Entry() {
        EmptyFunction_aead0(this, &val);
        next = 0;
    }
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeOffset;
    void* sentinel;
    ScrapHeap* allocator;
    Entry* entries;

    __forceinline void clear() noexcept {
        Entry* cur = entries;
        if (cur) {
            uint32_t n = capacity;
            if (n) {
                do {
                    --n;
                    if (cur->next) {
                        cur->Entry::~Entry();
                    }
                    ++cur;
                } while (n);
                cur = entries;
            }
            allocator->Deallocate((u64)cur);
            *(uint64_t*)&capacity = 0;
            entries = 0;
            freeOffset = 0;
        } else {
            *(uint64_t*)&capacity = 0;
            freeOffset = 0;
        }
    }
};

}  // namespace

extern "C" void sub_1414ae460(Table* self) {
    self->clear();
}
