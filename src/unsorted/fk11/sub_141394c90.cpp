// name: fk11_InvokeWithSharedRefMoveResult  // src: GUESS (confidence: low) (copies a refcounted pair from this+0x08/0x10, calls sub_14138c280, moves the unique result into out)
// sub_141394c90: invokes sub_14138c280 with a ref-counted pointer pair from this+0x08 and moves the unique-ptr result into out.
#include <intrin.h>
#include "skd_ints.h"

// Opaque_141394c90_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141394c90_a3;

namespace {
// Struct_141394c90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141394c90_self {
    unsigned char _pad_0[0x8];
    void* pointee;                        // 08  src: GUESS (medium)
    void* refBlock;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141394c90_self) == 0x18, "Struct_141394c90_self layout");
}

extern "C" void* bnet_std_Functional_ctor_8c280(void* self, void* lambda, void* buffer, unsigned long long room);  // 14138c280

namespace {
struct RefBlock {
    void (**vtbl)(RefBlock*);
    int pad;
    volatile long refCount;
};

struct SharedPair {
    void* ptr;
    RefBlock* ref;
    __forceinline SharedPair(void* p, RefBlock* r) : ptr(p), ref(r) {}
    __forceinline ~SharedPair() {
        if (ref && _InterlockedExchangeAdd(&ref->refCount, -1) == 1) {
            ref->vtbl[1](ref);
        }
    }
};

struct UniquePair {
    void* ptr;
    void (*deleter)(void*);
    __forceinline ~UniquePair() {
        if (deleter) {
            deleter(ptr);
        }
        ptr = nullptr;
    }
};
}  // namespace

extern "C" void** sub_141394c90(Struct_141394c90_self* self, void** out, Opaque_141394c90_a3* callable /* src: GUESS (low) */, u64 flags /* src: GUESS (low) */) {
    RefBlock* r = (RefBlock*)self->refBlock;
    if (r) {
        _InterlockedIncrement(&r->refCount);
        r = (RefBlock*)self->refBlock;
    }
    SharedPair sp(self->pointee, r);
    UniquePair up;
    void** res = (void**)bnet_std_Functional_ctor_8c280(&up.ptr, &sp.ptr, callable, flags);
    out[0] = res[0];
    out[1] = res[1];
    res[0] = nullptr;
    res[1] = nullptr;
    return out;
}
