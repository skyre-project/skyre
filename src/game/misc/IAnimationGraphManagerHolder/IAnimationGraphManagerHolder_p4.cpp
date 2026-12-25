// IAnimationGraphManagerHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAnimationGraphManagerHolder.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with IAnimationGraphManagerHolder.cpp.
#include "types/IAnimationGraphManagerHolder.h"
#include "ref_release.h"
#include "types/BShkbAnimationGraph.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
namespace {

struct Target {
    void (**vtbl)(Target*, int);
    volatile long refCount;
    int pad0C;
    char pad10[0x30];
    int32_t inlineCap;
    int32_t pad44;
    char** data;
    uint32_t size;
    uint32_t pad54;
    char pad58[0x48];
    volatile unsigned long lock[2];
};

struct RefGuard {
    Target* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        Target* c = p;  // src: GUESS (medium) local copy for release
        if (c) refs::Release((refs::CountedObject*)c);
    }
};

struct Visitor {
    void* str;
    float val;
    bool res;

    __forceinline Visitor(void* const* src /* src: GUESS (medium) */, const float* scale /* src: GUESS (low) */) {
        BSFixedString_ctor_b1040(&str, src);
        val = *scale;
        res = true;
    }
    __forceinline ~Visitor() {
        BSFixedString_Release((char**)&str);
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct LockGuard {
    volatile long* lock;
    __forceinline LockGuard(volatile unsigned long* l /* src: GUESS (medium) */) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~LockGuard() {
        volatile long* l = lock;  // src: GUESS (medium) lock word being released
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

}
namespace {

struct Target_1405557c0 {
    void (**vtbl)(Target_1405557c0*, int);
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

struct RefGuard_1405557c0 {
    Target_1405557c0* p;
    __forceinline RefGuard_1405557c0() : p(nullptr) {}
    __forceinline ~RefGuard_1405557c0() {
        Target_1405557c0* c = p;  // src: GUESS (medium) (local copy of guarded target)
        if (c) refs::Release((refs::CountedObject*)c);
    }
};

struct Visitor_1405557c0 {
    void* str;
    float val[3];
    bool res;

    __forceinline Visitor_1405557c0(void* const* src /* src: GUESS (medium) */,
                                    const float* vec /* src: GUESS (medium) */) {
        BSFixedString_ctor_b1040(&str, src);
        val[0] = vec[0];
        val[1] = vec[1];
        val[2] = vec[2];
        res = true;
    }
    __forceinline ~Visitor_1405557c0() {
        BSFixedString_Release((char**)&str);
    }
};

struct TagScope_1405557c0 {
    unsigned old;
    __forceinline TagScope_1405557c0(unsigned tag /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1405557c0() {
        core1_tlsAllocTag = old;
    }
};

struct LockGuard_1405557c0 {
    volatile long* lock;
    __forceinline LockGuard_1405557c0(volatile unsigned long* l /* src: GUESS (medium) */) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~LockGuard_1405557c0() {
        volatile long* l = lock;  // src: GUESS (medium) (local copy of lock word)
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

}

// sub_140555650  name: BSAnimationGraphManager::SetGraphVariableFloat  // src: GUESS (confidence: medium) (iterates listener array calling BShkbAnimationGraph::SetGraphVariableFloat; named caller is the hold)
// sub_140555650: dispatches float parameter update (sub_140bd3100) across listener array
bool IAnimationGraphManagerHolder::SetGraphVariableFloat_140555650(void* const* src /* src: GUESS (medium) */, const float* scale /* src: GUESS (low) */) {
    SKD_FN(140555650);
    bool ret = false;  // src: GUESS (medium) result of dispatch loop
    RefGuard ref;  // src: GUESS (medium) keeps target alive for the call
    if (this->GetAnimationGraphManagerImpl(&ref.p)) {
        Visitor vis(src, scale);  // src: GUESS (medium) carries key string, value and result
        Target* t = ref.p;  // src: GUESS (medium) target acquired above
        {
            // Tag 0x3A is set for the duration of the listener walk.
            TagScope tag(0x3A);  // src: GUESS (low)
            LockGuard lg(t->lock);  // src: GUESS (medium) guards listener array
            for (uint32_t i = 0; i < t->size; ++i) {  // src: GUESS (high) loop index
                char** base = (char**)&t->data;  // src: GUESS (medium) inline vs heap storage
                if (t->inlineCap >= 0)
                    base = t->data;
                BShkbAnimationGraph* elem = (BShkbAnimationGraph*)(base[i]);  // src: GUESS (medium) listener entry
                if (elem) {
                    if (elem->SetGraphVariableFloat((long long*)&vis.str, vis.val)) {
                        vis.res = true;
                    } else {
                        bool prev = vis.res;  // src: GUESS (medium) previous accumulated result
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

// sub_1405557c0  name: BSAudioManager_SetVector3Parameter  // src: GUESS (confidence: low) (Locks a listener array, loops over elements calling sub_140bd3290 with a name string and a 3-float v)
// sub_1405557c0: dispatches 3-float vector parameter update (sub_140bd3290) across listener array
bool IAnimationGraphManagerHolder::sub_1405557c0(void* const* srcList /* src: GUESS (medium) */, const float* vec /* src: GUESS (medium) */) {
    SKD_FN(1405557c0);
    bool ret = false;  // src: GUESS (medium) (result flag)
    RefGuard_1405557c0 ref;  // src: GUESS (medium) (holds the acquired target)
    // vtbl slot 0x10 on holder fills ref.p with the Target_1405557c0
    if (this->GetAnimationGraphManagerImpl(&ref.p)) {
        Visitor_1405557c0 vis(srcList, vec);  // src: GUESS (medium) (per-call visitor state)
        Target_1405557c0* t = ref.p;  // src: GUESS (medium) (target for the loop)
        {
            TagScope_1405557c0 tag(0x3A);  // src: GUESS (medium) (scoped TLS alloc tag)
            LockGuard_1405557c0 lg(t->lock);  // src: GUESS (medium) (lock held over the loop)
            for (uint32_t i = 0; i < t->size; ++i) {  // src: GUESS (high) (loop index)
                void** base = (void**)&t->data;  // src: GUESS (medium) (element array base)
                if (t->inlineCap >= 0)
                    base = t->data;
                BShkbAnimationGraph* elem = (BShkbAnimationGraph*)(base[i]);  // src: GUESS (medium) (current listener)
                if (elem) {
                    if (elem->BShkbAnimationGraph::SetVectorVariable((AnimationGraphVariableKey*)&vis.str, vis.val)) {
                        vis.res = true;
                    } else {
                        bool prev = vis.res;  // src: GUESS (medium) (previous result)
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
