// name: Hazard::FindMatchingHazard  // src: GUESS (confidence: medium) (scans locked id array, filters by id/key/flag, counts matches and keeps the highest-float candidate )
// sub_1407eefd0 -- under the per-object recursive lock (sub_140199fa0 on self+4), walks the dword id array at
// self+0x10 (count at +0x20); each id is resolved to a ref-counted object (sub_1405c8c10). Objects whose +0xa8
// matches the context's id, +0xc0 matches the context's key and whose flag bit 3 (+0xdc) is clear are counted
// (ctx+0x10) and the one with the greatest float at +0xac is remembered in ctx+8.
#include "types/Struct_1407ed000.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>

namespace {
// Struct_1407eefd0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407eefd0_self {
    unsigned char _pad_0[0x4];
    unsigned char lock[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407eefd0_self) == 0x8, "Struct_1407eefd0_self layout");
}

namespace {
// Struct_1407eefd0_searchCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407eefd0_searchCtx {
    void* owner;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x30];
    void* wantedId;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1407eefd0_searchCtx) == 0x40, "Struct_1407eefd0_searchCtx layout");
}

namespace {
// Struct_1407eefd0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407eefd0_ctx {
    void* searchContext;                        // 00  src: GUESS (low)
    void* bestMatch;                        // 08  src: GUESS (medium)
    int matchCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1407eefd0_ctx) == 0x18, "Struct_1407eefd0_ctx layout");
}

namespace {
// Struct_1407eefd0_resolved: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407eefd0_resolved {
    unsigned char _pad_0[0xA8];
    int sourceId;                          // A8  src: GUESS (low)
    float age;                        // AC  src: GUESS (low)
    unsigned char _pad_B0[0x10];
    void* owner;  // C0  src: GUESS (low)
    unsigned char _pad_C8[0x14];
    unsigned int flags;  // DC  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407eefd0_resolved) == 0xE0, "Struct_1407eefd0_resolved layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* outLock, void* key);  // 140199fa0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_c8c10(void* id, void* out);  // 1405c8c10

namespace {
struct LockRef {
    volatile int* p;
    LockRef() : p(0) {}
    ~LockRef() {
        if (p) {
            _mm_lfence();
            if ((unsigned)p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
struct HandleRef {
    char* p;
    HandleRef() : p(0) {}
    ~HandleRef() {
        if (p) {
            volatile long* refCount = (volatile long*)(p + 0x28);  // src: GUESS (medium) (intrusive refcount at +0x28)
            long n = _InterlockedExchangeAdd(refCount, -1) - 1;
            if ((n & 0x3ff) == 0) {
                void* owner = p + 0x20;  // src: GUESS (medium) (object whose slot 1 releases the ref)
                ((void(__fastcall*)(void*))(*(const BSHandleRefObject_vtbl**)owner)->DeleteThis)(owner);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};
}

extern "C" void sub_1407eefd0(Struct_1407ed000* self, Struct_1407eefd0_ctx* ctx /* src: GUESS (medium) (search context: id, key, best ref) */) {
    LockRef lock;
    BSAutoLock_BSSpinLock_ctor(&lock.p, ((Struct_1407eefd0_self*)self)->lock);
    unsigned count = self->handleCount;  // src: GUESS (medium) (element count)
    if (count) {
        int* idIt = (int*)self->handles;  // src: GUESS (medium) (cursor over id array)
        int* idEnd = idIt + count;  // src: GUESS (medium) (one past last id)
        for (; idIt != idEnd; ++idIt) {
            int id = *idIt;  // src: GUESS (high) (current element id)
            HandleRef handle;  // src: GUESS (medium) (ref-counted owner of resolved object)
            BSPointerHandleManagerInterface_GetSmartPointer_c8c10(&id, &handle.p);
            Struct_1407eefd0_resolved* resolved = (Struct_1407eefd0_resolved*)handle.p;  // src: GUESS (medium) (resolved object)
            if (resolved) {
                Struct_1407eefd0_searchCtx* searchCtx = (Struct_1407eefd0_searchCtx*)ctx->searchContext;  // src: GUESS (medium) (search context record)
                int* wantedId = (int*)searchCtx->wantedId;  // src: GUESS (low) (pointer to context id)
                if (wantedId) {
                    if (*wantedId == resolved->sourceId) {
                        if ((char*)resolved->owner == (char*)searchCtx->owner) {
                            if (!((resolved->flags >> 3) & 1)) {
                                ++ctx->matchCount;  // match count at ctx+0x10
                                Struct_1407eefd0_resolved* best = (Struct_1407eefd0_resolved*)ctx->bestMatch;  // src: GUESS (medium) (best candidate so far)
                                if (!best || best->age < resolved->age) ctx->bestMatch = resolved;
                            }
                        }
                    }
                }
            }
        }
    }
}
