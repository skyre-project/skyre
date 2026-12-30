// name: LockFreeHashMapIterator::Next  // src: GUESS (confidence: medium) (advances bucket index, protects nodes with TLS hazard pointers, outputs key and refcounted value)
// sub_140fc5040: advances a lock-free hash table iterator, acquiring the next key and refcounted value via TLS hazard pointers.
#include <windows.h>
#include "types/BSTaskManager.h"
#include "placeholder_slots.h"
#include "ref_release.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140fc5040_ULL: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140fc5040_ULL {
    unsigned char _pad_0[0x8];
    void* mappedRef;                        // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140fc5040_ULL_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140fc5040_ULL_b {
    unsigned char _pad_0[0x8];
    void* mappedRef;                        // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140fc5040_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc5040_table {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fc5040_table) == 0x20, "Struct_140fc5040_table layout");
}

namespace {
// Struct_140fc5040_outKey: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc5040_outKey {
    void* key;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc5040_outKey) == 0x8, "Struct_140fc5040_outKey layout");
}

struct Ctx {
    Struct_140fc5040_table* table;
    uint64_t* hp0;
    uint64_t* hp1;
    uint64_t* hp2;
    uint64_t* slot;
    uint64_t cur;
    uint64_t next;
};

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, uint32_t);
    volatile long refCount;
};

struct TlsSlot {
    DWORD threadId;
    uint32_t pad04;
    Ctx* ctx;
};

struct TlsMgr {
    uint32_t maxThreads;
    DWORD tlsIndex;
    TlsSlot* slots;
    volatile long count;
};

struct Container {
    void** vtbl;
    uint64_t pad08;
    uint32_t numBuckets;
    uint32_t pad14;
    uint64_t pad18;
    uint64_t pad20;
    TlsMgr* tlsMgr;
};

struct Iter {
    uint64_t pad00;
    uint32_t bucket;
    uint32_t pad0C;
    void* key;
    uint8_t flags;
};

__forceinline Ctx* GetTlsCtx(Container* cont) {
    TlsMgr* mgr = cont->tlsMgr;
    Ctx* ctx = (Ctx*)TlsGetValue(mgr->tlsIndex);
    if (!ctx) {
        ctx = nullptr;
        uint32_t idx = _InterlockedExchangeAdd(&mgr->count, 1);
        if (idx < mgr->maxThreads) {
            ctx = ((Ctx * (*)(void*, unsigned int))(*(const ThreadContextMaker_vtbl**)cont)->Create)(cont, idx);  // class: GUESS (confidence: low) (placeholder: class not known)
            mgr->slots[idx].ctx = ctx;
            mgr->slots[idx].threadId = GetCurrentThreadId();
            TlsSetValue(mgr->tlsIndex, ctx);
        }
    }
    return ctx;
}

__forceinline void AssignRef(RefObj** out, RefObj* rhs) {
    RefObj* old = *out;
    if (old != rhs) {
        if (rhs) {
            _InterlockedIncrement(&rhs->refCount);
        }
        *out = rhs;
        if (old) {
            refs::Release((refs::CountedObject*)old);
        }
    }
}

__forceinline void ClearRef(RefObj** out) {
    RefObj* old = *out;
    if (old) {
        *out = nullptr;
        refs::Release((refs::CountedObject*)old);
    }
}

}  // namespace

extern "C" bool SynchronizedMap_FindInBucket_c49c0(Ctx* c, unsigned bucket, void* key);  // 140fc49c0

extern "C" bool sub_140fc5040(Container* cont /* src: GUESS (high) */, Iter* iter /* src: GUESS (high) */, Struct_140fc5040_outKey* outKey /* src: GUESS (medium) */, RefObj** outRef /* src: GUESS (medium) */, bool advance /* src: GUESS (low) */) {
    uint8_t flags = iter->flags;  // src: GUESS (high)
    if ((flags & 2) != 0)
        return false;

    for (;;) {
        bool found;
        if ((flags & 1) == 0) {
            // Walk the bucket list under hazard pointers until a stable node is found.
            Ctx* ctx = GetTlsCtx(cont);
            found = false;
            bool retry = true;
            size_t offset = (size_t)iter->bucket * 8;
            do {
                uint64_t* bucketPtr = (uint64_t*)(*(uintptr_t*)(ctx->table)->unk18 + offset);
                ctx->slot = bucketPtr;
                ctx->cur = *bucketPtr;
                *ctx->hp1 = ctx->cur & ~1ULL;
                _mm_mfence();
                uint64_t volatile clean = ctx->cur & ~1ULL;
                clean = clean & ~1ULL;
                if (*ctx->slot == clean) {
                    if ((ctx->cur & ~1ULL) != 0) {
                        void* tbl = ctx->table;
                        ((void (*)(void*, unsigned long long, void**))(*(const BSTaskManager_vtbl**)tbl)->vfB)(
                            tbl,
                            *(uint64_t*)(ctx->cur & ~1ULL),
                            &iter->key);
                        AssignRef(outRef, *(RefObj**)&((Struct_140fc5040_ULL*)(ctx->cur & ~1ULL))->mappedRef);
                        found = true;
                        _mm_mfence();
                        retry = (((Struct_140fc5040_ULL*)(ctx->cur & ~1ULL))->next & 1) != 0;
                    } else {
                        found = false;
                        break;
                    }
                }
            } while (retry);

            *ctx->hp0 = 0;
            *ctx->hp1 = 0;
            *ctx->hp2 = 0;
            iter->flags |= 1;
        } else {
            // Second phase: scan the next/cur links of the current bucket for a live entry.
            Ctx* ctx = GetTlsCtx(cont);
            unsigned bucket = iter->bucket;
            for (;;) {
                if (SynchronizedMap_FindInBucket_c49c0(ctx, bucket, iter->key)) {
                    if ((ctx->next & ~1ULL) == 0) {
                        found = false;
                        break;
                    }
                    if ((((Struct_140fc5040_ULL_b*)(ctx->next & ~1ULL))->next & 1) == 0) {
                        void* tbl = ctx->table;
                        ((void (*)(void*, unsigned long long, void**))(*(const BSTaskManager_vtbl**)tbl)->vfB)(
                            tbl,
                            *(uint64_t*)(ctx->next & ~1ULL),
                            &iter->key);
                        AssignRef(outRef, *(RefObj**)&((Struct_140fc5040_ULL_b*)(ctx->next & ~1ULL))->mappedRef);
                        _mm_mfence();
                        found = true;
                        if ((((Struct_140fc5040_ULL_b*)(ctx->next & ~1ULL))->next & 1) == 0)
                            break;
                        ClearRef(outRef);
                    }
                } else {
                    if ((ctx->cur & ~1ULL) == 0) {
                        found = false;
                        break;
                    }
                    if ((((Struct_140fc5040_ULL*)(ctx->cur & ~1ULL))->next & 1) == 0) {
                        void* tbl = ctx->table;
                        ((void (*)(void*, unsigned long long, void**))(*(const BSTaskManager_vtbl**)tbl)->vfB)(
                            tbl,
                            *(uint64_t*)(ctx->cur & ~1ULL),
                            &iter->key);
                        AssignRef(outRef, *(RefObj**)&((Struct_140fc5040_ULL*)(ctx->cur & ~1ULL))->mappedRef);
                        _mm_mfence();
                        found = true;
                        if ((((Struct_140fc5040_ULL*)(ctx->cur & ~1ULL))->next & 1) == 0)
                            break;
                        ClearRef(outRef);
                    }
                }
            }
            *ctx->hp0 = 0;
            *ctx->hp1 = 0;
            *ctx->hp2 = 0;
        }

        if (found) {
            outKey->key = iter->key;
        } else if (++iter->bucket >= cont->numBuckets) {
            iter->flags |= 2;
        } else if (advance) {
            iter->flags &= ~1u;
            flags = iter->flags;
            continue;
        }
        return found;
    }
}
