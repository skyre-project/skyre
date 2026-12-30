// name: BSTScatterTable::Rehash  // src: GUESS (confidence: medium) (stages live buckets, memsets array, re-inserts by key with 5*i+1&mask probing)
// sub_1402471b0 -- hash-table rehash/compaction: stage every live entry (non-null, non-sentinel)
// into a chunked queue (0x80-slot chunks), clear the bucket array, then re-insert each entry by
// its key with linear-ish probing (i = (5*i+1) & mask), then drain/free the queue.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402471b0_freeNext: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1402471b0_freeNext {
    unsigned char _pad_0[0x400];
    unsigned long long next;  // 400  src: GUESS (medium)
};
}

namespace {
// Struct_1402471b0_chunk: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1402471b0_chunk {
    unsigned char _pad_0[0x400];
    unsigned long long next;  // 400  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402471b0_chunk) == 0x408, "Struct_1402471b0_chunk layout");
}

typedef unsigned long long u64;
extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void*);  // 140ce3f00
extern "C" void* AllocateFromScrapHeap(void*, unsigned);  // 140ce3f70
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" void ScrapHeapAllocator_Dtor(void*);  // 140ce3f60
extern "C" char DAT_142079f40[];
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
extern "C" void sub_1402471b0(Table* t) {
    Q q;
    Struct_1402471b0_chunk* chunkHead = (Struct_1402471b0_chunk*)0;  // src: GUESS (medium) head of the staged chunk list
    Struct_1402471b0_chunk* chunkTail = (Struct_1402471b0_chunk*)0;  // src: GUESS (medium) last staged chunk
    u64 readPos = 0;  // src: GUESS (medium) read cursor into the staged chunk
    unsigned i = 0;  // src: GUESS (high) bucket scan index
    if (t->size) {
        do {
            u64* slot = t->arr + i;  // src: GUESS (high) current bucket
            if (*slot && (char*)*slot != g_BSResource_EntryDB_FindOrCreateEntry_45760_pNode) {
                u64* chunk;  // src: GUESS (medium) chunk receiving this entry
                if (!(u64*)chunkTail || (chunk = q.wr, q.wr == (u64*)chunkTail + 0x80)) {
                    chunk = q.freelist;
                    if (q.freelist)
                        q.freelist = (u64*)q.freelist[0x80];
                    else
                        chunk = (u64*)AllocateFromScrapHeap(&q, 0x408);  // src: GUESS (low)
                    ((Struct_1402471b0_chunk*)chunk)->next = 0;
                    *q.link = chunk;
                    q.link = (u64**)(chunk + 0x80);
                    q.tail = chunk;
                    u64 rdInit = q.rd;  // src: GUESS (low) read cursor seed
                    if (!q.rd) rdInit = (u64)chunk;
                    q.rd = rdInit;
                }
                q.wr = chunk + 1;
                ++q.count;
                *chunk = *slot;
                readPos = q.rd;
                chunkTail = (Struct_1402471b0_chunk*)q.tail;
            }
            ++i;
        } while (i < t->size);
        if (q.count) {
            u64* writeEnd = q.wr;  // src: GUESS (medium) end of the staged range
            u64* iter;  // src: GUESS (medium) re-insert cursor
            u64* iterChunk;  // src: GUESS (low) chunk owning iter
            if (readPos == (u64)q.wr) {
                iter = q.wr;
                if (chunkTail && q.wr >= (u64*)chunkTail + 0x80 && chunkTail->next) iter = (u64*)chunkTail->next;
                iterChunk = 0;
            } else {
                iter = 0;
                iterChunk = q.head;
                if (q.head) iter = (u64*)readPos;
            }
            if (chunkTail && q.wr >= (u64*)chunkTail + 0x80 && chunkTail->next) writeEnd = (u64*)chunkTail->next;
            memset(t->arr, 0, 8ull * t->size);
            while (iter != writeEnd) {
                unsigned* entry = (unsigned*)*iter;  // src: GUESS (medium) staged entry, key at offset 0
                int remaining = t->size;  // src: GUESS (low) probe countdown
                u64* arr = t->arr;  // src: GUESS (medium) bucket array
                int mask = remaining - 1;  // src: GUESS (medium) size-1 probe mask
                u64 idx = (unsigned)(remaining - 1) & *entry;  // src: GUESS (medium) home bucket from key
                do {
                    if (arr[idx]) {
                        idx = mask & (unsigned)(5 * idx + 1);
                    } else {
                        arr[idx] = (u64)entry;
                        remaining = 1;
                    }
                    --remaining;
                } while (remaining);
                ++iter;
                u64* nextChunkLink = iterChunk + 0x80;  // src: GUESS (low) link slot of current chunk
                if (iter >= iterChunk + 0x80) {
                    iterChunk = (u64*)*nextChunkLink;
                    if (*nextChunkLink) iter = (u64*)*nextChunkLink;
                }
            }
            chunkTail = (Struct_1402471b0_chunk*)q.tail;
            readPos = q.rd;
        }
        chunkHead = (Struct_1402471b0_chunk*)q.head;
    }
    for (t->count = 0; q.count; --q.count) {
        readPos += 8;
        q.rd = readPos;
        if (readPos >= (u64)((u64*)chunkHead + 0x80)) {
            u64* nextChunk = (u64*)chunkHead->next;  // src: GUESS (medium) chunk after the one being freed
            if ((u64*)chunkHead == (u64*)chunkTail) {
                q.wr = 0;
                q.rd = 0;
                q.link = &q.head;
                q.tail = 0;
            } else {
                q.rd = chunkHead->next;
            }
            DeallocateFromScrapHeap(&q, chunkHead);
            chunkHead = (Struct_1402471b0_chunk*)nextChunk;
            q.head = nextChunk;
            readPos = q.rd;
            chunkTail = (Struct_1402471b0_chunk*)q.tail;
        }
    }
    if (chunkHead) {
        for (;;) {
            u64* nextChunk = (u64*)chunkHead->next;  // src: GUESS (medium) chunk after the one being freed
            if ((u64*)chunkHead == (u64*)chunkTail) {
                q.wr = 0;
                q.rd = 0;
                q.link = &q.head;
                q.tail = 0;
            } else {
                q.rd = chunkHead->next;
            }
            DeallocateFromScrapHeap(&q, chunkHead);
            chunkHead = (Struct_1402471b0_chunk*)nextChunk;
            q.head = nextChunk;
            if (!nextChunk) break;
            chunkTail = (Struct_1402471b0_chunk*)q.tail;
        }
    }
    q.link = &q.head;
    q.tail = 0;
    q.wr = 0;
    q.rd = 0;
    u64* freeCur = q.freelist;  // src: GUESS (medium) free-chunk walk cursor
    if (q.freelist) {
        u64* freeNext;  // src: GUESS (medium) next free chunk
        do {
            freeNext = (u64*)((Struct_1402471b0_freeNext*)freeCur)->next;
            DeallocateFromScrapHeap(&q, freeCur);
            freeCur = freeNext;
            q.freelist = freeNext;
        } while (freeNext);
    }
}
