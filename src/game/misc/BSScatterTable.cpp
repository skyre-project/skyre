// BSScatterTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScatterTable.h
#include "types/BSScatterTable.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
typedef uint64_t u64;
struct ScrapHeap;
extern "C" void EmptyFunction_94280(void*, void*);
// 140294280
namespace {

struct Entry {
    uint32_t pad0;
    uint32_t value[3];
    void* next;

    __forceinline ~Entry() {
        if (next) {
            ((void (*)(void*, void*))&EmptyFunction_94280)(this, value);
            next = nullptr;
        }
    }
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    uint64_t pad10;
    ScrapHeap* allocator;
    Entry* entries;

    __forceinline ~Table() {
        Entry* p = entries;
        if (p) {
            uint32_t n = capacity;
            if (n) {
                do {
                    --n;
                    p->~Entry();
                    ++p;
                } while (n);
                p = entries;
            }
            allocator->Deallocate((u64)p);
            *(uint64_t*)&capacity = 0;
            entries = nullptr;
            lastFree = 0;
        } else {
            *(uint64_t*)&capacity = 0;
            lastFree = 0;
        }
    }
};

}

// sub_140293d50  name: BSScatterTable::~BSScatterTable  // src: GUESS (confidence: medium) (wrapper calls Table dtor, which frees entries via ScrapHeap::Deallocate and zeroes capacity)
// sub_140293d50 — destroy and free ScrapHeap scatter-table bucket array
void BSScatterTable::Destruct_140293d50() {
    SKD_FN(140293d50);
    Table* self = (Table*)this;
    self->Table::~Table();
}
