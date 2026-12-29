// name: DispatchVectorParamToListeners  // src: GUESS (confidence: low) (refcounted target lookup, spin-locked loop calling sub_140bd32e0 on each element with a 4-float vect)
// sub_140555950: dispatches 4-float vector parameter update (sub_140bd32e0) across listener array
#include "types/IAnimationGraphManagerHolder.h"
#include "types/BShkbAnimationGraph.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned char BShkbAnimationGraph_SetVariableImpl_d32e0(BShkbAnimationGraph* self, void* a2, float* quat);  // 140bd32e0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

namespace {

struct Target {
    void (**vtbl)(Target*, int);
    volatile long refCount;
    int pad0C;
    char pad10[0x30];
    int32_t inlineCap;
    int32_t pad44;
    void** data;
    uint32_t size;
    uint32_t pad54;
    char pad58[0x48];
    volatile unsigned long lock[2];
};

struct RefGuard {
    Target* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        Target* c = p;
        if (c && _InterlockedExchangeAdd(&c->refCount, -1) == 1) {
            c->vtbl[0](c, 1);
        }
    }
};

struct Visitor {
    void* str;
    float val[4];
    bool res;

    __forceinline Visitor(void* const* src, const float* a3) {
        BSFixedString_ctor_b1040(&str, (void*)src);
        _mm_storeu_ps(val, _mm_loadu_ps(a3));
        res = true;
    }
    __forceinline ~Visitor() {
        BSFixedString_Release(&str);
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct LockGuard {
    volatile long* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~LockGuard() {
        volatile long* l = lock;
        if (l) {
            _mm_lfence();
            if (*(uint32_t*)l == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(l + 1, 0, 1);
                } else {
                    _InterlockedDecrement(l + 1);
                }
            }
        }
    }
};

}  // namespace

extern "C" bool sub_140555950(IAnimationGraphManagerHolder* self /* src: GUESS (medium) */, void* const* src /* src: GUESS (medium) */, const float* vec /* src: GUESS (medium) */) {
    bool ret = false;  // src: GUESS (medium)
    RefGuard ref;  // src: GUESS (medium)
    if (self->GetAnimationGraphManagerImpl(&ref.p)) {
        Visitor vis(src, vec);  // src: GUESS (medium)
        Target* t = ref.p;  // src: GUESS (medium)
        {
            TagScope tag(0x3A);  // src: GUESS (medium)
            LockGuard lg(t->lock);  // src: GUESS (medium)
            for (uint32_t i = 0; i < t->size; ++i) {  // src: GUESS (medium)
                void** base = (void**)&t->data;  // src: GUESS (medium)
                if (t->inlineCap >= 0)
                    base = t->data;
                BShkbAnimationGraph* elem = (BShkbAnimationGraph*)(base[i]);  // src: GUESS (medium)
                if (elem) {
                    if (BShkbAnimationGraph_SetVariableImpl_d32e0(elem, &vis.str, vis.val)) {
                        vis.res = true;
                    } else {
                        bool prev = vis.res;  // src: GUESS (medium)
                        vis.res = false;
                        if (prev)
                            vis.res = true;
                    }
                }
            }
        }
        ret = vis.res;
    }
    return ret;
}
