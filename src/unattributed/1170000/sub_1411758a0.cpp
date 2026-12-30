// name: ConcurrentHashSet_FindOrInsert  // src: GUESS (confidence: medium) (lock-free find-or-insert on 12-byte key, refcounted 0x30-byte nodes, doubling resize, Sleep backoff)
// sub_1411758a0: lock-free find-or-insert in a concurrent open-addressed hash set (slots table[0], capacity table+8, tombstones
// table+0xc, entries table+0x10, hits table+0x14, version table+0x18, reader/writer word table+0x1c). Looks up the 12-byte key
// (via sub_141177850), bumps the found node's refcount or inserts a new 0x30-byte node, resizing the table (doubling)
// when it is full; contention is retried with Sleep(0)/Sleep(1).
#include "types/MemoryManager.h"
#include "types/Struct_1411758a0.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1411758a0_MakeNode_n: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1411758a0_MakeNode_n {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_1411758a0_MakeNode_n) == 0x30, "Struct_1411758a0_MakeNode_n layout");
}

extern "C" void** BSResource_EntryDB_FindSlot(Struct_1411758a0* tbl, void* key, void* marker);  // 141177850
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BSTScatterTable_Rehash_77540(void* tbl);  // 141177540
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSResource_DAP_Allocate(unsigned int size);  // 140ecf950
extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0
extern "C" void* crt_memset(void* dst, int v, unsigned long long n);  // 1415a97f8

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1420d3070[];

namespace {
__forceinline unsigned* MakeNode(unsigned* keyData /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned* n = (unsigned*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // node allocation, 0x30 bytes
    if (n) {
        n[0] = keyData[0];
        n[1] = keyData[1];
        n[2] = keyData[2];
        n[3] = 1;  // initial refcount
        ((Struct_1411758a0_MakeNode_n*)n)->unk10 = 0;
        ((Struct_1411758a0_MakeNode_n*)n)->unk18 = 0;
        ((Struct_1411758a0_MakeNode_n*)n)->unk20 = 0;
        ((Struct_1411758a0_MakeNode_n*)n)->unk28 = 0;
    }
    return n;
}
}  // namespace

extern "C" volatile long* sub_1411758a0(Struct_1411758a0* self /* src: GUESS (medium) */,
                                        unsigned* key /* src: GUESS (medium) */) {
    volatile long* lockWord = (volatile long*)&self->lock;  // reader/writer word (src: GUESS (low))
    long observed = *lockWord;  // src: GUESS (medium)
    unsigned spinCount = 0;  // src: GUESS (medium)
    volatile long* result = 0;  // src: GUESS (medium)
    do {
        long expect = observed & 0x7FFFFFFF;  // src: GUESS (medium)
        long prev = _InterlockedCompareExchange(lockWord, expect + 1, expect);  // src: GUESS (medium)
        bool ok = expect == prev;  // src: GUESS (medium)
        observed = prev;
        if (!ok)
            goto backoff;
        {
            void** slot = BSResource_EntryDB_FindSlot(self, key, g_BSResource_QTombstone_deadbeef);  // src: GUESS (medium)
            if (slot) {
                volatile long* existing = (volatile long*)*slot;  // src: GUESS (medium)
                int wasMarker = existing == (volatile long*)g_BSResource_QTombstone_deadbeef;  // src: GUESS (medium)
                if (existing == (volatile long*)g_BSResource_QTombstone_deadbeef || !existing) {
                    if (_InterlockedCompareExchange(lockWord, 0x80000000, 1) == 1) {
                        unsigned* node = MakeNode(key);  // src: GUESS (medium)
                        result = (volatile long*)node;
                        unsigned capacity = self->capacity;  // src: GUESS (medium)
                        if (capacity <= 0x20 || self->deletedCount <= (capacity >> 1)) {
                            *slot = (void*)result;
                            self->deletedCount -= wasMarker;
                        } else {
                            BSTScatterTable_Rehash_77540(self);
                            int count = self->capacity;  // src: GUESS (medium)
                            long long slots = *((long long*)self);  // src: GUESS (medium)
                            int mask = count - 1;  // src: GUESS (medium)
                            unsigned long long idx = (unsigned)(count - 1) & *(unsigned*)result;  // src: GUESS (medium)
                            do {
                                if (((unsigned long long*)slots)[idx]) {
                                    idx = (unsigned)mask & (unsigned)(5 * idx + 1);
                                } else {
                                    ((unsigned long long*)slots)[idx] = (unsigned long long)result;
                                    count = 1;
                                }
                                --count;
                            } while (count);
                        }
                        ++self->entryCount;
                        ++self->unk18;
                        _mm_mfence();
                        *lockWord = 0;
                    } else {
                        observed = _InterlockedDecrement(lockWord);
                        if (spinCount >= 0x2710) {
                            Sleep(1);
                        } else {
                            ++spinCount;
                            Sleep(0);
                        }
                    }
                } else {
                    _InterlockedIncrement(existing + 3);
                    ++self->unk14;
                    result = existing;
                    _mm_mfence();
                    _InterlockedDecrement(lockWord);
                }
            } else {
                if (_InterlockedCompareExchange(lockWord, 0x80000000, 1) != 1) {
                    observed = _InterlockedDecrement(lockWord);
                    goto backoff;
                }
                unsigned oldCapacity = self->capacity;  // src: GUESS (medium)
                unsigned newCapacity = 2 * oldCapacity;  // src: GUESS (medium)
                void* newSlots = BSResource_DAP_Allocate(0x10 * oldCapacity);  // src: GUESS (medium)
                crt_memset(newSlots, 0, 8ull * newCapacity);
                for (unsigned i = 0; i < self->capacity; ++i) {
                    unsigned* entry = ((unsigned**)(*((long long*)self)))[i];  // src: GUESS (medium)
                    if (entry && (char*)entry != g_BSResource_QTombstone_deadbeef) {
                        unsigned long long probe = (newCapacity - 1) & *entry;  // src: GUESS (medium)
                        int probes = newCapacity;  // src: GUESS (medium)
                        do {
                            if (((unsigned long long*)newSlots)[probe]) {
                                probe = (newCapacity - 1) & (unsigned)(5 * (int)probe + 1);
                            } else {
                                ((unsigned long long*)newSlots)[probe] = (unsigned long long)entry;
                                probes = 1;
                            }
                            --probes;
                        } while (probes);
                    }
                }
                unsigned* node = MakeNode(key);  // src: GUESS (medium)
                result = (volatile long*)node;
                int remaining = newCapacity;  // src: GUESS (medium)
                unsigned long long slot2 = *(unsigned*)result & (newCapacity - 1);  // src: GUESS (medium)
                do {
                    if (((unsigned long long*)newSlots)[slot2]) {
                        slot2 = (newCapacity - 1) & (unsigned)(5 * (int)slot2 + 1);
                    } else {
                        ((unsigned long long*)newSlots)[slot2] = (unsigned long long)result;
                        remaining = 1;
                    }
                    --remaining;
                } while (remaining);
                BSResource_DAP_Deallocate((void*)*((long long*)self));
                ++self->entryCount;
                ++self->unk18;
                *((long long*)self) = (long long)newSlots;
                self->capacity = newCapacity;
                self->deletedCount = 0;
                _mm_mfence();
                *lockWord = 0;
            }
        }
        continue;
    backoff:
        if (spinCount >= 0x2710) {
            Sleep(1);
        } else {
            ++spinCount;
            Sleep(0);
        }
    } while (!result);
    return result;
}
