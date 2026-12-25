// name: BSTScatterTable::Clear  // src: GUESS (confidence: medium) (iterates capacity buckets, releases refcounted entries, frees bucket array via MemoryManager, resets)
// Clears and frees the bucket array at self+0x28, releasing refcounted string entries.
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void EmptyFunction_b7ad0(void* a1, void* a2);  // 1409b7ad0
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct StringHolder {
    char* str;
    ~StringHolder() {
        BSFixedString_Release(&str);
    }
};

struct RefBlock {
    volatile long refCount;
    int pad04;
    StringHolder s1;
    StringHolder s2;

    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};

struct Bucket {
    void* unk00;
    RefBlock* block;
    void* valid;
};

struct Container {
    void* unk00;
    unsigned int unk08;
    unsigned int capacity;
    uint64_t count;
    void* unk18;
    void* unk20;
    Bucket* buckets;

    __forceinline void Clear() noexcept {
        Bucket* b = buckets;
        if (b) {
            unsigned int n = capacity;
            if (n) {
                do {
                    --n;
                    if (b->valid) {
                        EmptyFunction_b7ad0(b, &b->block);
                        b->valid = nullptr;
                        RefBlock* blk = b->block;
                        if (blk) {
                            if (_InterlockedExchangeAdd(&blk->refCount, -1) == 1) {
                                delete blk;
                            }
                        }
                    }
                    ++b;
                } while (n);
                b = buckets;
            }
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(b, false);
            capacity = 0;
            buckets = nullptr;
        } else {
            capacity = 0;
        }
        count = 0;
    }
};
}

extern "C" void sub_1409ec8a0(Container* self /* src: GUESS (high) */) {
    self->Clear();
}
