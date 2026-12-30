// name: UpdateResolvedRefSlot  // src: GUESS (confidence: low) (queries obj vfunc+0x128, resolves into refcounted ptr, swaps it into ctx->+0x78->+0xA8 with refcount)
// sub_1404338f0: query obj vfunc+0x128(3), resolve via sub_1401a44d0 into a refcounted ptr, and swap it into ctx->+0x78->+0xA8 with refcount updates.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404338f0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404338f0_p {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404338f0_p) == 0x10, "Struct_1404338f0_p layout");
}
struct TES;

namespace {
struct Struct_1404338f0_rec;
}

// Opaque_1404338f0_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404338f0_resolved;

// Opaque_1404338f0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404338f0_unused;

namespace {
// Struct_1404338f0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404338f0_ctx {
    unsigned char _pad_0[0x78];
    Struct_1404338f0_rec* textureHolder;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_1404338f0_ctx) == 0x80, "Struct_1404338f0_ctx layout");
}

namespace {
// Struct_1404338f0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404338f0_rec {
    unsigned char _pad_0[0xA8];
    void* texture;  // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404338f0_rec) == 0xB0, "Struct_1404338f0_rec layout");
}

extern "C" void TES_CreateTextureImage(TES* a, void* b, void* pp, void* c, unsigned char flag);  // 1401a44d0
extern "C" TES* DAT_1432303b8;

namespace {
__forceinline void RefRelease(void* p) {
    if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}
struct RefGuard {
    void* p;
    RefGuard() : p(0) {}
    ~RefGuard() {
        if (p)
            RefRelease(p);
    }
};
}

extern "C" long long sub_1404338f0(Opaque_1404338f0_unused* unused /* src: GUESS (high) */, void* obj /* src: GUESS (medium) */, Struct_1404338f0_ctx* ctx /* src: GUESS (medium) */) {
    RefGuard g;
    long long released = 0;  // src: GUESS (medium) - return value; holds old refcount when a previous ref is dropped
    Opaque_1404338f0_resolved* resolved = (Opaque_1404338f0_resolved*)(*(void* (**)(void*, int))(*(char**)obj + 0x128))(obj, 3);  // src: GUESS (medium)
    TES_CreateTextureImage(g_tes, resolved, &g.p, (void*)1, 0);
    if (g.p) {
        Struct_1404338f0_rec* rec = ctx->textureHolder;  // src: GUESS (medium)
        NiRefObject* old = (NiRefObject*)rec->texture;  // src: GUESS (medium)
        if (old != g.p) {
            // take a reference on the new value before publishing it
            _InterlockedIncrement((volatile long*)((Struct_1404338f0_p*)g.p)->refCount);
            rec->texture = g.p;
            if (old) {
                released = _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1);
                if (released == 1)
                    old->DeleteThis();
            }
        }
    }
    return released;  // src: GUESS (low)
}
