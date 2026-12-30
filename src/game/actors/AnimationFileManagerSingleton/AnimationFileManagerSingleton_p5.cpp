// AnimationFileManagerSingleton: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationFileManagerSingleton.h
#include "types/IAnimationSetCallbackFunctor.h"
#include "types/AnimationFileManagerSingleton.h"
#include "types/ProcessCallbackAdapter.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140be77e0_Context_a3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140be77e0_Context_a3 {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_140be77e0_Context_a3) == 0x1C, "Struct_140be77e0_Context_a3 layout");
}

namespace {
// Struct_140be77e0_taskBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be77e0_taskBuf {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be77e0_taskBuf) == 0x1C, "Struct_140be77e0_taskBuf layout");
}

namespace {
// Struct_140be7a70_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be7a70_entry {
    unsigned char _pad_0[0x8];
    void* request;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be7a70_entry) == 0x10, "Struct_140be7a70_entry layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" long long* BSTArray_T_ctor(void* self, void* src);  // 140bea660
extern "C" long long BSTArray_CtorWithCapacity(void* self, unsigned int n);  // 140bead90
extern "C" bool BSAnimationSetRequest_DemandSet(void* self);  // 140bea050
extern "C" void BSTArray_dtor_1bff0(void* self);  // 14071bff0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
namespace {
struct TagScope {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope() {
        *ptr = old;
    }
};

struct HolderBase {
    void* ptr;
    long long f8;
    int f10;
    __forceinline ~HolderBase() {
        BSTArrayHeapAllocator_dtor(&ptr);
    }
};

struct Holder : HolderBase {
    __forceinline Holder(long long src) {
        BSTArray_T_ctor(&ptr, (void*)src);
    }
    __forceinline ~Holder() {
        if (ptr) {
            BSTArrayHeapAllocator_Deallocate(&ptr);
            f10 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&f10);
    }
};

struct Buffer {
    char data[24];
    __forceinline Buffer(unsigned n) {
        BSTArray_CtorWithCapacity(data, n);
    }
    __forceinline ~Buffer() {
        BSTArray_dtor_1bff0(data);
    }
};

struct Context {
    int v11;
    Holder holder;
    Buffer buf;
    unsigned int v15;
    void* v16;
    void (*v17)(unsigned int, char*, void*);
    __m128i v18;
    uint8_t v19_lo;
    uint8_t v19_hi;

    __forceinline Context(long long a3, unsigned int a2, void* a4)
        : v11(0),
          holder(a3),
          buf(((Struct_140be77e0_Context_a3*)a3)->unk18),
          v15(a2),
          v16(a4),
          v17(nullptr),
          v18(_mm_setzero_si128()),
          v19_lo(1),
          v19_hi(0) {}
};
}
extern "C" bool AnimationFileManagerSingleton_ProcessPendingLoadRequests(void*, int);  // 140be9e90
extern "C" void BSRecursiveLock_Lock(void*, unsigned int);  // 1401b4d80
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
namespace {
struct ScopedLock {
    volatile unsigned* p;  // src: GUESS (medium)
    ScopedLock(void* l) {
        p = (volatile unsigned*)l;
        BSRecursiveLock_Lock(l, 0);
    }  // src: GUESS (medium)
    ~ScopedLock() {
        unsigned* l = (unsigned*)p;  // src: GUESS (medium)
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&l[1]);
                }
            }
        }
    }
};
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct TagScope_140be7a70 {
    unsigned old;  // src: GUESS (medium)
    TagScope_140be7a70(unsigned t) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = t;
    }  // src: GUESS (medium)
    ~TagScope_140be7a70() { core1_tlsAllocTag = old; }
};
}

// sub_140be77e0  name: ExecuteTaskBuffer  // src: GUESS (confidence: low) (checks buffer count at +0x18, runs sub_140bea050 on a context, then invokes the completion callback )
// Execute task buffer operation and invoke completion callback
bool AnimationFileManagerSingleton::sub_140be77e0(unsigned int kind /* src: GUESS (low) */, long long taskBuf /* src: GUESS (medium) */, ProcessCallbackAdapter* userData /* src: GUESS (medium) */) {
    SKD_FN(140be77e0);
    TagScope tag(0x3A);  // src: GUESS (low)
    bool res = false;  // src: GUESS (medium)
    if (((Struct_140be77e0_taskBuf*)taskBuf)->count > 0) {
        Context ctx(taskBuf, kind, (void*)userData);
        if (BSAnimationSetRequest_DemandSet(&ctx)) {
            // Completion: use the stored callback if set, otherwise the adapter's vtable slot 1
            if (ctx.v19_lo) {
                if (ctx.v17) {
                    ctx.v17(ctx.v15, ctx.buf.data, *(void**)&ctx.v18);
                } else {
                    ((IAnimationSetCallbackFunctor*)ctx.v16)->DoAnimationSetLoadedCallback(ctx.v15, ctx.buf.data);
                }
            }
            res = true;
        }
    }
    return res;
}

// sub_140be7a70  name: AnimationFileManagerSingleton::DemandAllRequests  // src: LE_MAP (?DemandAllRequests@AnimationFileManagerSingleton@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 3.3)
// sub_140be7a70 -- under tag 0x3a and the lock at +0xc, notify each (id,ptr) entry that has a pointer
void AnimationFileManagerSingleton::DemandAllRequests() {
    SKD_FN(140be7a70);
    TagScope_140be7a70 tagScope(0x3a);  // src: GUESS (medium)
    ScopedLock lockGuard(&this->lockA);  // src: GUESS (medium)
    unsigned count = this->requestQueue.size;  // src: GUESS (high)
    if (count) {
        Struct_140be7a70_entry* entry = (Struct_140be7a70_entry*)this->requestQueue.data;  // src: GUESS (medium)
        unsigned* entryEnd = (unsigned*)entry + (unsigned long long)count * 4;  // src: GUESS (medium)
        for (; (unsigned*)entry != entryEnd; ++entry) {
            if (entry->request) AnimationFileManagerSingleton_ProcessPendingLoadRequests(entry->request, ((unsigned*)entry)[0]);
        }
    }
}
