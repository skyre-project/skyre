// Table: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Table.h
#include "types/Table.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
#include "ref_release.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void EmptyFunction_94290(void*, void*);
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct Entry {
    uint64_t key;
    RefObj* val;
    uint64_t next;

    __forceinline ~Entry() noexcept {
        if (next != 0) {
            EmptyFunction_94290(this, &val);
            next = 0;
            RefObj* v = val;
            if (v) refs::Release((refs::CountedObject*)v);
        }
    }
};

struct Table_140293de0 {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t nextFree;
    uint64_t sentinel;
    uint64_t pad18;
    Entry* entries;

    static void operator delete(void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }

    __forceinline void Clear() noexcept {
        Entry* p = entries;
        if (p) {
            uint32_t count = capacity;
            if (count) {
                do {
                    --count;
                    p->~Entry();
                    ++p;
                } while (count);
            }
            operator delete(entries);
            *(uint64_t*)&capacity = 0;
            entries = nullptr;
            nextFree = 0;
        } else {
            *(uint64_t*)&capacity = 0;
            nextFree = 0;
        }
    }
};

}
namespace {
// Struct_14042f6b0_lastChunk: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042f6b0_lastChunk {
    unsigned char _pad_0[0x400];
    unsigned long long unk400;  // 400
};
static_assert(sizeof(Struct_14042f6b0_lastChunk) == 0x408, "Struct_14042f6b0_lastChunk layout");
}
extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void* a);
extern "C" void* AllocateFromScrapHeap(void* a, unsigned n);
extern "C" void DeallocateFromScrapHeap(void* a, void* p);
extern "C" void ScrapHeapAllocator_Dtor(void* a);
extern "C" char DAT_1420b06a4[];
namespace {
struct Alloc {
    void* h;
    Alloc() { MemoryManager_GetThreadScrapHeap_e3f00(this); }
    ~Alloc() { ScrapHeapAllocator_Dtor(this); }
};
struct Q {
    unsigned long long* head;
    unsigned long long** tail;
    unsigned long long* last;
    unsigned long long* freeList;
    unsigned long long* cur;
    unsigned long long headPos;
    int count;
};
struct Table_14042f6b0 {
    unsigned long long* data;
    unsigned size;
    unsigned count;
};
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
namespace {
struct Entry_1414cb380 {
    unsigned key;
    unsigned pad;
    void* val;
    Entry_1414cb380* next;
};

struct Table_1414cb380 {
    unsigned pad0;
    unsigned size;
    unsigned freeCount;
    unsigned freeOffset;
    Entry_1414cb380* sentinel;
    unsigned long long pad18;
    Entry_1414cb380* table;
};
}

// sub_140293de0  name: Table::Clear  // src: GUESS (confidence: medium) (thin wrapper; body destroys Entry array, frees buffer via MemoryManager, resets capacity/nextFree)
// sub_140293de0: destroys entries of a 0x18-byte-stride table and frees its buffer via MemoryManager
void Table::Clear() {
    SKD_FN(140293de0);
    Table_140293de0* self = (Table_140293de0*)this;
    self->Clear();
}

// sub_14042f6b0  name: Table::Rehash  // src: GUESS (confidence: medium) (open-addressing rehash into fresh table, chunked queue)
void Table::Rehash() {
    SKD_FN(14042f6b0);
    Table_14042f6b0* t = (Table_14042f6b0*)this;
    Alloc al;
    Q q;
    q.head = 0;
    q.tail = &q.head;
    q.last = 0;
    q.freeList = 0;
    q.cur = 0;
    q.headPos = 0;
    q.count = 0;
    unsigned long long* chunkHead = 0;  // src: GUESS (medium)
    Struct_14042f6b0_lastChunk* lastChunk = 0;  // src: GUESS (medium)
    unsigned long long curPos = 0;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    if (t->size) {
        do {
            u64* srcSlot = t->data + idx;  // src: GUESS (medium)
            if (*srcSlot && *srcSlot != (unsigned long long)g_BSResource_EntryDB_GetOrCreateEntry_2bbb0_pEntry) {
                unsigned long long* chunk;  // src: GUESS (medium)
                if (!lastChunk || (chunk = q.cur, q.cur == (unsigned long long*)&lastChunk->unk400)) {
                    chunk = q.freeList;
                    if (q.freeList)
                        q.freeList = (unsigned long long*)chunk[0x80];
                    else
                        chunk = (unsigned long long*)AllocateFromScrapHeap(&al, 0x408);
                    chunk[0x80] = 0;
                    *q.tail = chunk;
                    q.tail = (unsigned long long**)(chunk + 0x80);
                    q.last = chunk;
                    unsigned long long pos = q.headPos;  // src: GUESS (medium)
                    if (!pos) pos = (unsigned long long)chunk;
                    q.headPos = pos;
                }
                q.cur = chunk + 1;
                ++q.count;
                *chunk = *srcSlot;
                curPos = q.headPos;
                lastChunk = (Struct_14042f6b0_lastChunk*)q.last;
            }
            ++idx;
        } while (idx < t->size);
        if (q.count) {
            unsigned long long* endCur = q.cur;  // src: GUESS (medium)
            unsigned long long* iterPos;  // src: GUESS (medium)
            unsigned long long* iterChunk;  // src: GUESS (medium)
            if (curPos == (unsigned long long)q.cur) {
                iterPos = q.cur;
                if (lastChunk && q.cur >= (unsigned long long*)&lastChunk->unk400 && lastChunk->unk400) iterPos = (unsigned long long*)lastChunk->unk400;
                iterChunk = 0;
            } else {
                iterPos = 0;
                iterChunk = q.head;
                if (iterChunk) iterPos = (unsigned long long*)curPos;
            }
            if (lastChunk && q.cur >= (unsigned long long*)&lastChunk->unk400 && lastChunk->unk400) endCur = (unsigned long long*)lastChunk->unk400;
            memset(t->data, 0, 8ull * t->size);
            while (iterPos != endCur) {
                unsigned* entry = (unsigned*)*iterPos;  // src: GUESS (medium)
                int probes = t->size;  // src: GUESS (medium)
                unsigned long long* table = t->data;  // src: GUESS (medium)
                int mask = probes - 1;  // src: GUESS (medium)
                unsigned long long slot = (unsigned)(probes - 1) & *entry;  // src: GUESS (medium)
                do {
                    if (table[slot]) {
                        slot = (unsigned)mask & (unsigned)(5 * slot + 1);
                    } else {
                        table[slot] = (unsigned long long)entry;
                        probes = 1;
                    }
                    --probes;
                } while (probes);
                ++iterPos;
                u64* nextLink = iterChunk + 0x80;  // src: GUESS (medium)
                if (iterPos >= nextLink) {
                    iterChunk = (unsigned long long*)(*nextLink);
                    if (*nextLink) iterPos = (unsigned long long*)(*nextLink);
                }
            }
            lastChunk = (Struct_14042f6b0_lastChunk*)q.last;
            curPos = q.headPos;
        }
        chunkHead = q.head;
    }
    for (t->count = 0; q.count; --q.count) {
        curPos += 8;
        q.headPos = curPos;
        if (curPos >= (unsigned long long)(chunkHead + 0x80)) {
            unsigned long long* nextChunk = (unsigned long long*)chunkHead[0x80];  // src: GUESS (medium)
            if (chunkHead == (unsigned long long*)lastChunk) {
                q.cur = 0;
                q.headPos = 0;
                q.tail = &q.head;
                q.last = 0;
            } else {
                q.headPos = chunkHead[0x80];
            }
            DeallocateFromScrapHeap(&al, chunkHead);
            chunkHead = nextChunk;
            q.head = nextChunk;
            curPos = q.headPos;
            lastChunk = (Struct_14042f6b0_lastChunk*)q.last;
        }
    }
    if (chunkHead) {
        for (;;) {
            unsigned long long* nextChunk = (unsigned long long*)chunkHead[0x80];  // src: GUESS (medium)
            if (chunkHead == (unsigned long long*)lastChunk) {
                q.cur = 0;
                q.headPos = 0;
                q.tail = &q.head;
                q.last = 0;
            } else {
                q.headPos = chunkHead[0x80];
            }
            DeallocateFromScrapHeap(&al, chunkHead);
            chunkHead = nextChunk;
            q.head = nextChunk;
            if (!nextChunk) break;
            lastChunk = (Struct_14042f6b0_lastChunk*)q.last;
        }
    }
    q.tail = &q.head;
    q.last = 0;
    q.cur = 0;
    q.headPos = 0;
    unsigned long long* freeCur = q.freeList;  // src: GUESS (medium)
    if (freeCur) {
        unsigned long long* freeNext;  // src: GUESS (medium)
        do {
            freeNext = (unsigned long long*)freeCur[0x80];
            DeallocateFromScrapHeap(&al, freeCur);
            freeCur = freeNext;
            q.freeList = freeNext;
        } while (freeNext);
    }
}

// sub_1414cb380  name: Table::Rehash  // src: GUESS (confidence: medium) (doubles size, reinserts entries, uses free-slot list)
// sub_1414cb380: grow and rehash a 24-byte-entry scatter table keyed by uint32
void Table::Rehash_1414cb380() {
    SKD_FN(1414cb380);
    Table_1414cb380* self = (Table_1414cb380*)this;
    unsigned oldSize = self->size;
    Entry_1414cb380* oldTable = self->table;
    unsigned newSize = oldSize ? oldSize * 2 : 8;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry_1414cb380* newTable = (Entry_1414cb380*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newSize, 0, false);

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    if (newTable && newSize) {
        Entry_1414cb380** p = &newTable[0].next;
        do {
            *p = nullptr;
            p += 3;
            --newSize;
        } while (newSize);
    }

    if (oldTable) {
        for (Entry_1414cb380* i = oldTable; oldSize; ++i) {
            --oldSize;
            if (i->next != nullptr) {
                unsigned h1;
                BSCRC32_CRC_4Bytes(&h1, i->key);
                Entry_1414cb380* tab = self->table;
                if (tab) {
                    unsigned mask = self->size - 1;
                    Entry_1414cb380* bucket = &tab[h1 & mask];
                    if (bucket->next != nullptr) {
                        unsigned fc = self->freeCount;
                        Entry_1414cb380* freeSlot = nullptr;
                        if (fc) {
                            unsigned fo = self->freeOffset;
                            do {
                                fo = (fo - 1) & mask;
                                self->freeOffset = fo;
                                Entry_1414cb380* cand = &tab[fo];
                                if (cand->next == nullptr)
                                    freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }
                        unsigned h2;
                        BSCRC32_CRC_4Bytes(&h2, bucket->key);
                        Entry_1414cb380* natural = &tab[h2 & (self->size - 1)];
                        if (bucket == natural) {
                            if (freeSlot) {
                                *freeSlot = *i;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = bucket->next;
                            bucket->next = freeSlot;
                        } else {
                            for (Entry_1414cb380* j = natural->next; j != bucket; j = j->next)
                                natural = j;
                            if (freeSlot) {
                                *freeSlot = *bucket;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            natural->next = freeSlot;
                            *bucket = *i;
                            bucket->next = self->sentinel;
                        }
                    } else {
                        *bucket = *i;
                        bucket->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
