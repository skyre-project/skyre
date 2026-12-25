// name: BSScatterTable::Clear  // src: GUESS (confidence: medium) (wrapper over Clear that frees entries via ScrapHeap::Deallocate and resets capacity)
// sub_1401c66f0: clears and frees a ScrapHeap-backed scatter table of 24-byte entries
#include "types/ScrapHeap.h"
#include <stdint.h>

typedef uint64_t u64;
struct ScrapHeap;

extern "C" void BSTScatterTableKernel_NoOpFunctor_c8170(void*, void*);  // 1401c8170

namespace {

struct Entry {
    uint32_t key;
    uint32_t pad;
    uint64_t val;
    void* next;

    ~Entry() noexcept {
        uint32_t k = key;
        BSTScatterTableKernel_NoOpFunctor_c8170(&k, &val);
    }
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t nextFree;
    uint64_t sentinel;
    ScrapHeap* heap;
    Entry* entries;

    __forceinline void Clear() noexcept {
        Entry* p = entries;
        if (p) {
            uint32_t n = capacity;
            if (n) {
                do {
                    --n;
                    if (p->next) {
                        p->Entry::~Entry();
                        p->next = nullptr;
                    }
                    ++p;
                } while (n);
            }
            heap->Deallocate((u64)entries);
            *(uint64_t*)&capacity = 0;
            entries = nullptr;
            nextFree = 0;
        } else {
            *(uint64_t*)&capacity = 0;
            nextFree = 0;
        }
    }
};

}  // namespace

extern "C" void sub_1401c66f0(Table* self) {
    self->Clear();
}
