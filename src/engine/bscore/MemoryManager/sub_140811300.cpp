// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates buckets via memory manager, reinserts live nodes, frees old array)
// sub_140811300: grow-and-rehash of a heap-backed chained scatter table (0x18-byte nodes {u64 key; u64 value; Node* next},
// next == 0 marks an empty bucket). New capacity is double the old (8 when it was 0); the new bucket array (0x18 * cap bytes)
// comes from the global memory manager (DAT_14369a810), is cleared, every live node of the old array is re-inserted using the
// same collision handling as the insert routine, then the old array is freed. Layout: +4 capacity, +8 free count,
// +0xC free cursor, +0x10 end sentinel, +0x20 bucket array pointer.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

typedef unsigned long long u64;

struct Node {
    u64 key;
    u64 value;
    Node* next;
};

struct Table {
    char pad0[4];
    unsigned capacity;
    unsigned freeCount;
    unsigned freeCursor;
    Node* sentinel;
    char pad1[0x20 - 0x18];
    Node* buckets;
};

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* MemoryManager_Deallocate_de6a0(char* mm, void* p, int flags);  // 140cde6a0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140811300(Table* self) {
    unsigned oldCap = self->capacity;  // src: GUESS (medium)
    Node* old = self->buckets;  // src: GUESS (medium)
    unsigned cap = 2 * oldCap;  // src: GUESS (medium)
    if (!oldCap)
        cap = 8;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Node* fresh = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * cap, 0, false);  // src: GUESS (medium)
    u64 result = (u64)fresh;  // (last value computed; not used by the caller)  // src: GUESS (low)
    self->buckets = fresh;
    self->capacity = cap;
    self->freeCount = cap;
    self->freeCursor = cap;
    if (fresh && cap) {
        Node* p = fresh;  // src: GUESS (medium)
        unsigned n = cap;  // src: GUESS (medium)
        do {
            p->next = 0;
            ++p;
            --n;
        } while (n);
    }
    if (old) {
        Node* walk = old;  // src: GUESS (medium)
        for (; oldCap; ++walk) {
            --oldCap;
            if (walk->next) {
                unsigned h;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&h, walk->key);
                Node* buckets = self->buckets;  // src: GUESS (medium)
                if (buckets) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (medium)
                    Node* home = &buckets[h & mask];  // src: GUESS (medium)
                    if (!home->next) {
                        *home = *walk;
                        result = (u64)self->sentinel;
                        home->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        unsigned free = self->freeCount;  // src: GUESS (low)
                        Node* slot = 0;  // src: GUESS (medium)
                        if (free) {
                            unsigned idx = self->freeCursor;  // src: GUESS (low)
                            do {
                                idx = mask & (idx - 1);
                                self->freeCursor = idx;
                                Node* c = &buckets[idx];  // src: GUESS (low)
                                if (c->next)
                                    c = slot;
                                slot = c;
                            } while (!slot);
                            self->freeCount = free - 1;
                        }
                        unsigned homeHash;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&homeHash, home->key);
                        Node* main = &buckets[homeHash & (self->capacity - 1)];  // src: GUESS (medium)
                        if (home == main) {
                            if (slot) {
                                *slot = *walk;
                                result = (u64)home->next;
                                slot->next = home->next;
                                home->next = slot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                result = (u64)home->next;
                                home->next = 0;
                            }
                        } else {
                            Node* prev = main;  // src: GUESS (low)
                            for (Node* i = main->next; i != home; i = i->next)  // src: GUESS (low)
                                prev = i;
                            if (slot) {
                                *slot = *home;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->next = slot;
                            *home = *walk;
                            result = (u64)self->sentinel;
                            home->next = self->sentinel;
                        }
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Deallocate_de6a0((char*)&MemoryManager_Instance_cbuffer, old, 0);
    }
    return (void*)result;
}
