// name: BSScatterTable::Clear  // src: GUESS (confidence: medium) (iterates entries releasing refcounted keys, frees the entries array via MemoryManager::Deallocate, t)
// Scatter table clear and deallocate for refcounted pointer keys
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402d1270_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d1270_key {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d1270_key) == 0x28, "Struct_1402d1270_key layout");
}

extern "C" void EmptyFunction_d49d0(void*, void*);  // 1402d49d0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Entry {
    char* key;
    void* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    void* sentinel;
    uint64_t pad18;
    Entry* entries;
};

struct EHGuard {
    ~EHGuard() noexcept {}
};
}  // namespace

extern "C" void sub_1402d1270(Table* self) {
    EHGuard guard;  // src: GUESS (low)
    Entry* entry = self->entries;  // src: GUESS (medium)
    if (entry) {
        uint32_t count = self->capacity;  // src: GUESS (medium)
        if (count) {
            do {
                --count;
                if (entry->next) {
                    reinterpret_cast<void (*)(Entry*, Entry*)>(&EmptyFunction_d49d0)(entry, entry);
                    entry->next = nullptr;
                    Struct_1402d1270_key* key = (Struct_1402d1270_key*)entry->key;  // src: GUESS (medium)
                    if (key) {
                        // refcount release at +8 of the object at key+0x20; destroy when low bits reach zero
                        NiRefObject* refObj = (NiRefObject*)&key->handleRefObject;  // src: GUESS (medium)
                        if (((_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1) & 0x3FF) == 0) {
                            refObj->DeleteThis();
                        }
                    }
                }
                ++entry;
            } while (count);
            entry = self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(uint64_t*)&self->capacity = 0;
        self->entries = nullptr;
        self->lastFree = 0;
    } else {
        *(uint64_t*)&self->capacity = 0;
        self->lastFree = 0;
    }
}
