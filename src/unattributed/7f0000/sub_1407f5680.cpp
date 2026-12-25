// name: PlacementConstructTargetObj  // src: GUESS (confidence: low) (wrapper placement-news a 0x40-byte struct with three smart pointer members; no callers or class cont)
// Initializes a 0x40-byte structure and its three intrusive smart pointer members.
#include "types/NiRefObject.h"
#include <intrin.h>
#include <new>
#include <stdint.h>
#include "global_names.h"  // global names
struct Opaque_1407f5680_storage;

extern "C" unsigned int DAT_14219e55c;

namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
    __forceinline void Reset() {
        RefObj* old = p;
        if (old) {
            p = nullptr;
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }
};

struct TargetObj {
    unsigned char f0;
    unsigned char f1;
    unsigned char f2;
    unsigned char pad3;
    unsigned int f4;
    unsigned int f8;
    unsigned int padC;
    SmartPtr p10;
    SmartPtr p18;
    SmartPtr p20;
    uint64_t f28;
    uint64_t f30;
    unsigned int f38;
    unsigned int pad3C;

    __forceinline TargetObj() : p10(), p18(), p20(), f38(0) {
        _ReadWriteBarrier();
        p10.Reset();
        p20.Reset();
        f28 = 0;
        f38 = BSUntypedPointerHandle_16_10_hNull;
        f0 = 0;
        f2 = 0;
        *(uint64_t*)&f4 = 0;
        p18.Reset();
        f1 = 0;
        f30 = 0;
    }
};

}  // namespace

// Placement-constructs a TargetObj in caller-provided storage.
extern "C" void* sub_1407f5680(Opaque_1407f5680_storage* storage /* src: GUESS (high) */) {
    __assume(storage != nullptr);
    return ::new (storage) TargetObj();
}
