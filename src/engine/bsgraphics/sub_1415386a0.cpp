// name: FirstListAccumulationJob  // src: COMMUNITY (CrashLogger; the code agrees: job queued for index 0; does extra culling passes)
// sub_1415386a0: swaps a refcounted handle from a1+0x10 into a local, emits two state-update calls, then releases temporaries.
#include "types/Struct_14152bad0.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/BSCullingProcess.h"

namespace {
// Struct_1415386a0_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415386a0_newRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415386a0_newRef) == 0xC, "Struct_1415386a0_newRef layout");
}

namespace {
struct Struct_1415386a0_state;
}
namespace {
// Struct_1415386a0_p12: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415386a0_p12 {
    unsigned char _pad_0[0x30190];
    Struct_1415386a0_state* portalGraphEntry;  // 30190  src: GUESS (low) (field of BSCullingProcess)
};
static_assert(sizeof(Struct_1415386a0_p12) == 0x30198, "Struct_1415386a0_p12 layout");
}

namespace {
// Struct_1415386a0_state_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415386a0_state::unk10; class not known)
struct Struct_1415386a0_state_unk10 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415386a0_state_unk10) == 0x60, "Struct_1415386a0_state_unk10 layout");
}

namespace {
// Struct_1415386a0_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415386a0_state {
    unsigned char _pad_0[0x10];
    Struct_1415386a0_state_unk10* unk10;  // 10
    unsigned char _pad_18[0x119];
    char unk131;  // 131
    unsigned char _pad_132[0x6];
};
static_assert(sizeof(Struct_1415386a0_state) == 0x138, "Struct_1415386a0_state layout");
}

extern "C" void* sub_14152bad0(void* self);
extern "C" long long FlushAlphaGroupQueueJob(void* self /* src: GUESS (low) */);  // 14152bb40
extern "C" void* BSCullingProcess_CullingContext_ctor(void* loc /* src: GUESS (medium) */);  // 14152b6d0
extern "C" void BSCullingProcess_Process_2b740(void* loc /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */);  // 14152b740
extern "C" char* DAT_1434362a0;
extern "C" int DAT_1434362b0;
extern "C" char DAT_143436288[];

namespace {
// retail frame: v9 rbp-0x78 (+0), v10 +8, v11 +0x10, v12 +0x30, v13 +0x40, v14 +0x48, v15 +0x58, v16 +0x61;
// sub_14152b740 reads +0x30 (mode 1), +0x48 and +0x61
struct Loc {
    long long p0;  // src: GUESS (low)
    long long p1;  // src: GUESS (low)
    char* p2;  // src: GUESS (low)
    char pad18[0x18];  // src: GUESS (low)
    long long p12;  // src: GUESS (low)
    char pad38[8];  // src: GUESS (low)
    long long p13;  // src: GUESS (low)
    void* p14;  // src: GUESS (low)
    char pad50[8];  // src: GUESS (low)
    int p15;  // src: GUESS (low)
    char pad5c[5];  // src: GUESS (low)
    char p16;  // src: GUESS (low)
    char tail[6];  // sub_14152b6d0 initialises the retail object up to +0x63 (0x68 total)  // src: GUESS (low)
};
static_assert(sizeof(Loc) == 0x68, "retail size (sub_14152b6d0)");
static_assert(offsetof(Loc, p12) == 0x30 && offsetof(Loc, p13) == 0x40 && offsetof(Loc, p14) == 0x48 &&
                  offsetof(Loc, p15) == 0x58 && offsetof(Loc, p16) == 0x61,
              "retail offsets");

// Drops one reference; calls the object's slot-1 release when the count hits zero.
__forceinline void release_ref(char* obj /* src: GUESS (medium) */) {
    if (obj && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
}
}

extern "C" void sub_1415386a0(Struct_14152bad0* self /* src: GUESS (medium) */) {
    Loc loc;  // src: GUESS (medium)
    sub_14152bad0(self);
    FlushAlphaGroupQueueJob(self);
    *(long long*)&((BSCullingProcess*)(*(char**)g_pBSCullingProcess))->compoundFrustum = 0;
    BSCullingProcess_CullingContext_ctor(&loc);
    Struct_1415386a0_newRef* newRef = (Struct_1415386a0_newRef*)self->unk10;  // src: GUESS (medium)
    char* oldRef = loc.p2;  // src: GUESS (medium)
    if (oldRef != (char*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->refCount);
        loc.p2 = (char*)newRef;
        release_ref(oldRef);
    }
    loc.p12 = *(long long*)g_pBSCullingProcess;
    Struct_1415386a0_state* state = ((Struct_1415386a0_p12*)loc.p12)->portalGraphEntry;  // src: GUESS (medium)
    if (state->unk131) {
        loc.p16 = 1;
        loc.p14 = &state->unk10->unk58;
        loc.p15 = g_ReinitStaticHolder_BSTArrayBase_2;
        BSCullingProcess_Process_2b740(&loc, 1, 1u);
    }
    loc.p14 = g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator_2;
    loc.p16 = 0;
    loc.p15 = g_ReinitStaticHolder_BSTArrayBase_2 + 1;
    BSCullingProcess_Process_2b740(&loc, 1, 1u);
    release_ref((char*)loc.p13);
    release_ref(loc.p2);
    release_ref((char*)loc.p1);
    release_ref((char*)loc.p0);
}
