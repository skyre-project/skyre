// name: LockFreeBucketInsert  // src: GUESS (confidence: medium) (Harris-style list insert with hazard pointers, bucket index, key compare, and replace flag)
// sub_140fc60b0: lock-free bucket insert with hazard-pointer validation and node reclamation
#include "types/MemoryManager.h"
#include "ref_release.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fc60b0_ULL: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140fc60b0_ULL {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

// Opaque_140fc60b0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc60b0_key;

namespace {
// Struct_140fc60b0_nodeAddr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc60b0_nodeAddr {
    unsigned char _pad_0[0x8];
    void* freeList;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc60b0_nodeAddr) == 0x10, "Struct_140fc60b0_nodeAddr layout");
}

namespace {
struct Ctx;
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bool SynchronizedMap_FindInBucket_c49c0(Ctx* c, unsigned bucket, void* key);  // 140fc49c0
extern "C" void BSSynchronizedMap_PruneStaleNodes(char** self);  // 140fc5de0
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c

namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) noexcept {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() noexcept {
        *slot = old;
    }
};

struct RefObj {
    void (**vtbl)(RefObj*, unsigned);
    volatile long refCount;

    __forceinline void AddRef() noexcept {
        _InterlockedIncrement(&refCount);
    }
    __forceinline void Release() noexcept {
        refs::Release((refs::CountedObject*)this);
    }
};

struct TableVtbl {
    void* pad[10];
    uint64_t (*CloneKey)(void* tbl, void* key);                   // +0x50
    void* pad58;                                                  // +0x58
    bool (*KeyGreaterOrEqual)(void* tbl, uint64_t k, void* key);  // +0x60
    bool (*KeyEqual)(void* tbl, uint64_t k, void* key);           // +0x68
    void (*OnInsert)(void* tbl);                                  // +0x70
    void (*OnRemove)(void* tbl);                                  // +0x78
};

struct Table {
    TableVtbl* vtbl;                    // +0x00
    uint64_t pad08;                     // +0x08
    uint64_t pad10;                     // +0x10
    uint64_t* buckets;                  // +0x18
    uint32_t reclaimMax;                // +0x20
};

struct Node {
    uint64_t key;
    RefObj* val;
    uint64_t next;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline Node(Table* tbl, void* k, RefObj* v) {
        uint64_t nk = tbl->vtbl->CloneKey(tbl, k);
        val = nullptr;
        next = 0;
        key = nk;
        RefObj* old = val;
        if (old != v) {
            if (v) {
                v->AddRef();
            }
            val = v;
            if (old) {
                old->Release();
            }
        }
    }

    __forceinline ~Node() noexcept {
        if (val) {
            val->Release();
        }
    }
};

struct Ctx {
    Table* table;                       // +0x00
    uint64_t* hp0;                      // +0x08
    uint64_t* hp1;                      // +0x10
    uint64_t* hp2;                      // +0x18
    volatile int64_t* prev;             // +0x20
    uint64_t cur;                       // +0x28
    uint64_t next;                      // +0x30
    uint64_t freeList;                  // +0x38
    uint32_t freeCount;                 // +0x40
};

__forceinline uint64_t MaskPtr(uint64_t p) noexcept {
    volatile uint64_t tmp = p & ~1ULL;
    tmp = tmp & ~1ULL;
    return tmp;
}

__forceinline uint64_t MakeMarked(uint64_t p) noexcept {
    volatile uint64_t tmp = p & ~1ULL;
    tmp = tmp | 1ULL;
    return tmp;
}

}  // namespace

extern "C" bool sub_140fc60b0(Ctx* c, unsigned bucket, Opaque_140fc60b0_key* key, RefObj** valPtr, bool allowReplace) {
    TagScope tag(4);
    Node* newNode = nullptr;
    u64 bIdx = bucket;

    while (allowReplace) {
        while (true) {
            u64* headPtr = &c->table->buckets[bIdx];
            do {
            retry_search:
                // publish hazard pointers, then re-validate the link before walking
                c->prev = (volatile int64_t*)headPtr;
                c->cur = *headPtr;
                *c->hp1 = c->cur & ~1ULL;
                _mm_mfence();
            } while ((uint64_t)*c->prev != MaskPtr(c->cur));

            while (true) {
                if ((c->cur & ~1ULL) == 0) {
                    goto do_insert;
                }
                c->next = ((Struct_140fc60b0_ULL*)(c->cur & ~1ULL))->next;
                *c->hp0 = c->next & ~1ULL;
                _mm_mfence();
                if (c->next != ((Struct_140fc60b0_ULL*)(c->cur & ~1ULL))->next) {
                    goto retry_search;
                }
                uint64_t curKey = *(uint64_t*)(c->cur & ~1ULL);
                uint64_t expectedCur = MaskPtr(c->cur);
                if ((uint64_t)*c->prev != expectedCur) {
                    goto retry_search;
                }
                if ((c->next & 1) == 0) {
                    if (!c->table->vtbl->KeyGreaterOrEqual(c->table, curKey, key)) {
                        c->prev = (volatile int64_t*)((c->cur & ~1ULL) + 0x10);
                        *c->hp2 = c->cur & ~1ULL;
                        _mm_mfence();
                        c->cur = c->next;
                        *c->hp1 = c->next & ~1ULL;
                        _mm_mfence();
                        continue;
                    }
                    if (!c->table->vtbl->KeyEqual(c->table, curKey, key)) {
                        goto finish_found;
                    }
                    while (SynchronizedMap_FindInBucket_c49c0(c, bucket, key)) {
                        uint64_t expNext = MaskPtr(c->next);
                        uint64_t markedNext = MakeMarked(c->next);
                        // logically delete: set the mark bit on the node's next pointer
                        bool okMark = _InterlockedCompareExchange64(
                                          (volatile int64_t*)&((Struct_140fc60b0_ULL*)(c->cur & ~1ULL))->next,
                                          markedNext,
                                          expNext) == (int64_t)expNext;
                        _mm_mfence();
                        if (okMark) {
                            uint64_t expCur = MaskPtr(c->cur);
                            // physically unlink the marked node
                            bool okUnlink = _InterlockedCompareExchange64(
                                                c->prev,
                                                expNext,
                                                expCur) == (int64_t)expCur;
                            _mm_mfence();
                            if (okUnlink) {
                                Struct_140fc60b0_nodeAddr* nodeAddr = (Struct_140fc60b0_nodeAddr*)(c->cur & ~1ULL);
                                RefObj* oldObj = (RefObj*)nodeAddr->freeList;
                                if (oldObj) {
                                    nodeAddr->freeList = nullptr;
                                    if (oldObj) {
                                        oldObj->Release();
                                    }
                                }
                                *(uint64_t*)&nodeAddr->freeList = c->freeList;
                                c->freeList = (uint64_t)nodeAddr;
                                ++c->freeCount;
                                if (c->freeCount == c->table->reclaimMax) {
                                    BSSynchronizedMap_PruneStaleNodes((char**)c);
                                }
                            } else {
                                SynchronizedMap_FindInBucket_c49c0(c, bucket, key);
                            }
                            c->table->vtbl->OnRemove(c->table);
                            break;
                        }
                    }
                    *c->hp0 = 0;
                    *c->hp1 = 0;
                    *c->hp2 = 0;
                    break;
                }

                uint64_t cleanNext = MaskPtr(c->next);
                bool okSnip = _InterlockedCompareExchange64(
                                  c->prev,
                                  cleanNext,
                                  expectedCur) == (int64_t)expectedCur;
                _mm_mfence();
                if (!okSnip) {
                    goto retry_search;
                }
                Struct_140fc60b0_nodeAddr* retired = (Struct_140fc60b0_nodeAddr*)(c->cur & ~1ULL);
                RefObj* obj = (RefObj*)retired->freeList;
                if (obj) {
                    retired->freeList = nullptr;
                    obj->Release();
                }
                *(uint64_t*)&retired->freeList = c->freeList;
                c->freeList = (uint64_t)retired;
                if (++c->freeCount == c->table->reclaimMax) {
                    BSSynchronizedMap_PruneStaleNodes((char**)c);
                }
                c->cur = c->next;
                *c->hp1 = c->next & ~1ULL;
                _mm_mfence();
            }
        }

    do_insert:
        if (!newNode) {
            newNode = new Node(c->table, (void*)key, *valPtr);
        }
        uint64_t expCur = MaskPtr(c->cur);
        volatile uint64_t newPtr = (uint64_t)newNode;
        newPtr = newPtr & ~1ULL;
        newNode->next = expCur;
        _mm_mfence();
        // splice the new node in place of expCur
        bool inserted = _InterlockedCompareExchange64(
                            c->prev,
                            newPtr,
                            expCur) == (int64_t)expCur;
        _mm_mfence();
        if (inserted) {
            c->table->vtbl->OnInsert(c->table);
            *c->hp0 = 0;
            *c->hp1 = 0;
            *c->hp2 = 0;
            return true;
        }
    }

    if (!SynchronizedMap_FindInBucket_c49c0(c, bucket, key)) {
        goto do_insert;
    }

finish_found:
    if (newNode) {
        delete newNode;
    }
    *c->hp0 = 0;
    *c->hp1 = 0;
    *c->hp2 = 0;
    return false;
}
