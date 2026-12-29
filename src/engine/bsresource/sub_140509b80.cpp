// name: BSTScatterTable::Rehash  // src: GUESS (confidence: medium) (Moves live entries to a queue, clears the bucket array, then reinserts using the 5*i+1 probe sequenc)
// sub_140509b80: cloned from sub_1402471b0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140509b80 -- hash-table rehash/compaction: stage every live entry (non-null, non-sentinel)
// into a chunked queue (0x80-slot chunks), clear the bucket array, then re-insert each entry by
// its key with linear-ish probing (i = (5*i+1) & mask), then drain/free the queue.
#include <string.h>
#include "global_names.h"  // global names
typedef unsigned long long u64;
extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void*);  // 140ce3f00
extern "C" void* AllocateFromScrapHeap(void*, unsigned);  // 140ce3f70
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" void ScrapHeapAllocator_Dtor(void*);  // 140ce3f60
extern "C" char DAT_1420b3328[];
namespace {
struct Alloc {
    void* r;
    Alloc() { MemoryManager_GetThreadScrapHeap_e3f00(this); }
    ~Alloc() { ScrapHeapAllocator_Dtor(this); }
};
struct Q {
    Alloc a;
    u64* head;
    u64** link;
    u64* tail;
    u64* freelist;
    u64* wr;
    u64 rd;
    int count;
    Q() {
        head = 0;
        link = &head;
        tail = 0;
        freelist = 0;
        wr = 0;
        rd = 0;
        count = 0;
    }
};
struct Table {
    u64* arr;
    unsigned size;
    unsigned count;
};
}
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140509b80(Table* t) {
    Q q;
    u64* head_chunk = 0;  // src: GUESS (medium)
    u64* tail_chunk = 0;  // src: GUESS (medium)
    u64 rd_pos = 0;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (high)
    if (t->size) {
        do {
            u64* slot = t->arr + index;  // src: GUESS (high)
            if (*slot && (char*)*slot != g_BSResource_EntryDB_GetOrCreateEntry_074e0_pNode) {
                u64* chunk;  // src: GUESS (medium)
                if (!tail_chunk || (chunk = q.wr, q.wr == tail_chunk + 0x80)) {
                    chunk = q.freelist;
                    if (q.freelist)
                        q.freelist = (u64*)q.freelist[0x80];
                    else
                        chunk = (u64*)AllocateFromScrapHeap(&q, 0x408);  // src: GUESS (low)
                    chunk[0x80] = 0;
                    *q.link = chunk;
                    q.link = (u64**)(chunk + 0x80);
                    q.tail = chunk;
                    u64 readCursor = q.rd;  // src: GUESS (low)
                    if (!q.rd) readCursor = (u64)chunk;
                    q.rd = readCursor;
                }
                q.wr = chunk + 1;
                ++q.count;
                *chunk = *slot;
                rd_pos = q.rd;
                tail_chunk = q.tail;
            }
            ++index;
        } while (index < t->size);
        if (q.count) {
            u64* wr_end = q.wr;  // src: GUESS (medium)
            u64* it;  // src: GUESS (medium)
            u64* iter_chunk;  // src: GUESS (medium)
            if (rd_pos == (u64)q.wr) {
                it = q.wr;
                if (tail_chunk && q.wr >= tail_chunk + 0x80 && tail_chunk[0x80]) it = (u64*)tail_chunk[0x80];
                iter_chunk = 0;
            } else {
                it = 0;
                iter_chunk = q.head;
                if (q.head) it = (u64*)rd_pos;
            }
            if (tail_chunk && q.wr >= tail_chunk + 0x80 && tail_chunk[0x80]) wr_end = (u64*)tail_chunk[0x80];
            memset(t->arr, 0, 8ull * t->size);
            while (it != wr_end) {
                unsigned* entry_key = (unsigned*)*it;  // src: GUESS (medium)
                int remaining = t->size;  // src: GUESS (medium)
                u64* arr = t->arr;  // src: GUESS (medium)
                int mask = remaining - 1;  // src: GUESS (medium)
                u64 probe = (unsigned)(remaining - 1) & *entry_key;  // src: GUESS (medium)
                do {
                    if (arr[probe]) {
                        probe = mask & (unsigned)(5 * probe + 1);
                    } else {
                        arr[probe] = (u64)entry_key;
                        remaining = 1;
                    }
                    --remaining;
                } while (remaining);
                ++it;
                u64* next_link = iter_chunk + 0x80;  // src: GUESS (medium)
                if (it >= iter_chunk + 0x80) {
                    iter_chunk = (u64*)*next_link;
                    if (*next_link) it = (u64*)*next_link;
                }
            }
            tail_chunk = q.tail;
            rd_pos = q.rd;
        }
        head_chunk = q.head;
    }
    for (t->count = 0; q.count; --q.count) {
        rd_pos += 8;
        q.rd = rd_pos;
        if (rd_pos >= (u64)(head_chunk + 0x80)) {
            u64* next_head = (u64*)head_chunk[0x80];  // src: GUESS (medium)
            if (head_chunk == tail_chunk) {
                q.wr = 0;
                q.rd = 0;
                q.link = &q.head;
                q.tail = 0;
            } else {
                q.rd = head_chunk[0x80];
            }
            DeallocateFromScrapHeap(&q, head_chunk);
            head_chunk = next_head;
            q.head = next_head;
            rd_pos = q.rd;
            tail_chunk = q.tail;
        }
    }
    if (head_chunk) {
        for (;;) {
            u64* next_head2 = (u64*)head_chunk[0x80];  // src: GUESS (medium)
            if (head_chunk == tail_chunk) {
                q.wr = 0;
                q.rd = 0;
                q.link = &q.head;
                q.tail = 0;
            } else {
                q.rd = head_chunk[0x80];
            }
            DeallocateFromScrapHeap(&q, head_chunk);
            head_chunk = next_head2;
            q.head = next_head2;
            if (!next_head2) break;
            tail_chunk = q.tail;
        }
    }
    q.link = &q.head;
    q.tail = 0;
    q.wr = 0;
    q.rd = 0;
    u64* free_it = q.freelist;  // src: GUESS (medium)
    if (q.freelist) {
        u64* next_free;  // src: GUESS (medium)
        do {
            next_free = (u64*)free_it[0x80];
            DeallocateFromScrapHeap(&q, free_it);
            free_it = next_free;
            q.freelist = next_free;
        } while (next_free);
    }
}
