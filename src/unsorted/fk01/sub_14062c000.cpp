// name: BSTScatterTable<BSFixedString,BSFixedString>::~BSTScatterTable  // src: GUESS (confidence: medium) (thin wrapper calling the table destructor, which frees entries via MemoryManager::Deallocate; caller)
// sub_14062c000: BSTScatterTable<BSFixedString, BSFixedString, ...> destructor / release
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

struct MemoryManager;

extern "C" void EmptyFunction_2f280(void*, void*);  // 14062f280
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct FixedStr {
    char* data;
    ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct Entry {
    FixedStr key;
    FixedStr val;
    void* next;
    ~Entry() {
        EmptyFunction_2f280(&key, &val);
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

    ~Table() noexcept {
        Entry* p = entries;
        if (p) {
            uint32_t count = size;
            if (count) {
                do {
                    --count;
                    if (p->next) {
                        p->~Entry();
                    }
                    ++p;
                } while (count);
                p = entries;
            }
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
            *(uint64_t*)&size = 0;
            entries = nullptr;
            lastFree = 0;
        } else {
            *(uint64_t*)&size = 0;
            lastFree = 0;
        }
    }
};

}  // namespace

extern "C" void sub_14062c000(Table* self) {
    self->Table::~Table();
}
