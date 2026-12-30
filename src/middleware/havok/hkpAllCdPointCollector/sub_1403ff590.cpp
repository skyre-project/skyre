// name: bhkCharacterPointCollector_Derived::~bhkCharacterPointCollector_Derived  // src: GUESS (confidence: low) (drops the phantom at +0x220 under allocation tag 0x34, then the base destructor sub_1403ffbe0)
// sub_1403ff590: releases smart pointer at +0x220 under TLS alloc tag 0x34 and chains to base dtor sub_1403ffbe0.
#include <intrin.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void** hkpAllCdPointCollector_dtor_ffbe0(char* self);  // 1403ffbe0

namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct SmartPtr {
    RefObj* p;
    __forceinline void Clear() {
        RefObj* c = p;
        if (c) {
            p = nullptr;
            if (_InterlockedExchangeAdd(&c->refCount, -1) == 1) {
                (*(void (**)(RefObj*))((char*)c->vtbl + 8))(c);
            }
        }
    }
    __forceinline ~SmartPtr() {
        RefObj* c = p;
        if (c && _InterlockedExchangeAdd(&c->refCount, -1) == 1) {
            (*(void (**)(RefObj*))((char*)c->vtbl + 8))(c);
        }
    }
};

struct Base {
    char pad[0x220];
    __forceinline ~Base() {
        hkpAllCdPointCollector_dtor_ffbe0((char*)this);
    }
};

struct Derived : Base {
    SmartPtr sp;
    __forceinline ~Derived() {
        TagScope scope(0x34);
        sp.Clear();
    }
};
}  // namespace

extern "C" void** sub_1403ff590(char* self /* src: GUESS (high) */) {
    ((Derived*)self)->Derived::~Derived();
    return (void**)self;
}
