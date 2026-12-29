// name: bnet::Operation::Operation_Copy  // src: GUESS (confidence: medium) (copy constructor for a dual-smart-pointer object with base instance counter)
// sub_14130c790: copy constructor for a dual-smart-pointer object with base instance counter
#include <intrin.h>
#include "global_names.h"

extern "C" char vtbl_141ae7a98[];
extern "C" char vtbl_141ae7aa0[];
extern "C" volatile long long DAT_1433513f0;

namespace {

struct RefBlock {
    void* vtbl;
    volatile long refCount;
};

struct PtrPair {
    void* ptr;
    RefBlock* ref;

    __forceinline PtrPair(const PtrPair& other) : ptr(nullptr), ref(nullptr) {
        RefBlock* r = other.ref;
        if (r) {
            _InterlockedIncrement(&r->refCount);
        }
        ptr = other.ptr;
        ref = other.ref;
    }
};

struct Base {
    void* vtbl;

    __forceinline Base() : vtbl(vtbl_141ae7a98) {
        _InterlockedExchangeAdd64(&g_bnet_OperationCount, 1);
    }
};

struct Derived : Base {
    PtrPair p1;
    PtrPair p2;

    __forceinline Derived(const Derived& other)
        : Base(), p1(other.p1), p2(other.p2) {
        vtbl = vtbl_141ae7aa0;
    }
};

}  // namespace

extern "C" void* sub_14130c790(Derived* self, const Derived* other) {
    self->vtbl = vtbl_141ae7a98;
    _InterlockedExchangeAdd64(&g_bnet_OperationCount, 1);
    self->vtbl = vtbl_141ae7aa0;

    self->p1.ptr = nullptr;
    self->p1.ref = nullptr;
    _ReadWriteBarrier();
    RefBlock* r1 = other->p1.ref;
    if (r1) {
        _InterlockedIncrement(&r1->refCount);
    }
    self->p1.ptr = other->p1.ptr;
    self->p1.ref = other->p1.ref;

    self->p2.ptr = nullptr;
    self->p2.ref = nullptr;
    _ReadWriteBarrier();
    RefBlock* r2 = other->p2.ref;
    if (r2) {
        _InterlockedIncrement(&r2->refCount);
    }
    self->p2.ptr = other->p2.ptr;
    self->p2.ref = other->p2.ref;

    return self;
}
