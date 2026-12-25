// name: BSResource::RetireQueue::Drain  // src: GUESS (confidence: medium) (double-buffered retire queue, try-lock table retire)
// sub_140429970 -- drain one half of a double-buffered retire queue: flip the active
// bucket index, then repeatedly pop an entry under the bucket's spin lock (Sleep(0)
// back-off) and retire it from the cache table (try-lock, CAS state 0x40000000 ->
// 0x70000000, tombstone 0x1420b06a0), destroying it (payload release + scalar deleting
// dtor) or re-queueing it on the table's retry list with tries+1.
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" {
bool BSFaceGenDB_FG_DBTraits_IsReleasable(void*, void*);
void FanFgFileDataS_dtor(void*);
void BSFixedString_Release(void*);
void operator_delete_sized(void*, unsigned long long);
void BSResource_ResourceEntry_dtor(void*, int);
void BSResource_RetireQueue_Push(void*, void*, unsigned);
__declspec(dllimport) void __stdcall Sleep(unsigned long);
extern char DAT_1420b06a0[];
}

namespace {
struct Payload {
    volatile long rc;
    int pad;
    char a[8];                          // +0x08
    char b[0xb8];                       // +0x10
    __forceinline ~Payload() {
        FanFgFileDataS_dtor(b);
        BSFixedString_Release(a);
    }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
};
struct Entry {
    unsigned hash;
    char pad4[8];
    volatile long state;  // +0x0c
    char pad10[8];
    Entry* next;  // +0x18
    char pad20[8];
    Payload* payload;  // +0x28
};
struct Bucket {
    volatile long lock;
    int pad;
    Entry* head;                        // +0x08
    Entry** tail;                       // +0x10
};
struct Queue {
    Bucket buckets[2];
    volatile long cur;  // +0x30
};
struct Table {
    char pad[0x40];
    Entry** slots;                      // +0x40
    unsigned capacity;                  // +0x48
    int tombstones;                     // +0x4c
    int count;                          // +0x50
    char pad54[8];
    volatile long lock;  // +0x5c
    char pad60[0xc8];
    char retry[1];  // +0x128
};
}

extern "C" void sub_140429970(Queue* queue /* src: GUESS (medium) */, Table** ptab /* src: GUESS (medium) */) {
    unsigned bucketIdx;  // src: GUESS (high) (active bucket index, flipped each drain)
    do {
        bucketIdx = queue->cur;
    } while ((unsigned)_InterlockedCompareExchange(&queue->cur, (bucketIdx - 1) & 1, bucketIdx) != bucketIdx);
    Bucket* bucket = &queue->buckets[bucketIdx];  // src: GUESS (high)
    Entry* entry = nullptr;  // src: GUESS (high)
    for (;;) {
        // pop one entry under the bucket spin lock
        while (_InterlockedCompareExchange(&bucket->lock, 1, 0) != 0) Sleep(0);
        _mm_mfence();
        bool popped;  // src: GUESS (medium)
        if (Entry* head = bucket->head) {  // src: GUESS (high)
            entry = head;
            bucket->head = head->next;
            popped = true;
            head->next = nullptr;
            if (!bucket->head) bucket->tail = &bucket->head;
        } else {
            popped = false;
        }
        bucket->lock = 0;
        _mm_mfence();
        if (!popped) return;
        Table* table = *ptab;  // src: GUESS (medium)
        // try-lock the cache table, then retire the entry from it
        if (_InterlockedCompareExchange(&table->lock, 0x80000000, 0) == 0) {
            int status = 2;  // src: GUESS (medium) (2 = retry, 0 = retired, 3 = claimed but not found)
            if (BSFaceGenDB_FG_DBTraits_IsReleasable(entry, &entry->payload) &&
                _InterlockedCompareExchange(&entry->state, 0x70000000, 0x40000000) == 0x40000000) {
                unsigned remaining = table->capacity;  // src: GUESS (medium) (probes left)
                status = 3;
                unsigned mask = remaining - 1;  // src: GUESS (medium)
                unsigned probe = entry->hash & mask;  // src: GUESS (medium)
                do {
                    if (table->slots[probe] == entry) {
                        table->slots[probe] = (Entry*)g_BSResource_EntryDB_GetOrCreateEntry_2b810_pNode;  // tombstone
                        ++table->tombstones;
                        --table->count;
                        status = 0;
                        break;
                    }
                    probe = (probe * 5 + 1) & mask;
                } while (--remaining);
                _mm_mfence();
            }
            table->lock = 0;
            if (status == 0 ||
                (status == 3 && _InterlockedCompareExchange(&entry->state, 0x70000000, 0x40000000) == 0x40000000)) {
                // destroy: release payload, then scalar deleting dtor
                if (Payload* payload = entry->payload) {  // src: GUESS (high)
                    entry->payload = nullptr;
                    if (_InterlockedExchangeAdd(&payload->rc, -1) == 1) delete payload;
                }
                if (entry) BSResource_ResourceEntry_dtor(entry, 1);
                continue;
            }
        }
        // could not retire: re-queue on the table's retry list
        BSResource_RetireQueue_Push(table->retry, entry, bucketIdx + 1);
    }
}
