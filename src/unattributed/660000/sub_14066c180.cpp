// name: ReleaseOrDispatchRefObj  // src: GUESS (confidence: low) (sets TLS alloc tag 0x6A, branches on refCount, calls vslot 0x188 or sub_140eec430, then releases)
// sub_14066c180: releases or dispatches a refcounted object under TLS alloc tag 0x6A
#include "types/NiAVObject.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_14066c180_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14066c180_vtbl {
    unsigned char _pad_0[0x188];
    unsigned char unk188[0x8];  // 188  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14066c180_vtbl) == 0x190, "Struct_14066c180_vtbl layout");
}

namespace {
struct RefObj {
    Struct_14066c180_vtbl* vtbl;
    volatile long refCount;
};
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned long QueueNiRefObjectForDeferredRelease(void* slotRef);  // 140eec430: known name: RefHandleTable::BindSlotRef

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr(RefObj* obj) : p(obj) {
        _InterlockedIncrement(&obj->refCount);
    }
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct RawRelease {
    RefObj* p;
    __forceinline ~RawRelease() {
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct VCallArg {
    float f;
    int flags;
};
}

// Object is refcounted: if other refs exist, call vslot 0x188 with a flags arg; otherwise hold a temp ref and release via sub_140eec430.
extern "C" void sub_14066c180(NiAVObject* obj /* src: GUESS (high) */) {
    TagScope tag(0x6A);  // src: GUESS (medium) (RAII scope for TLS alloc tag)
    RawRelease rel{(RefObj*)obj};  // src: GUESS (medium) (releases obj on scope exit)
    if ((unsigned int)*(volatile long*)&obj->_refCount > 1u) {
        VCallArg arg;  // src: GUESS (low) (argument block passed to vslot 0x188)
        arg.f = 0.0f;
        arg.flags = 0x2000;
        ((void (*)(RefObj*, VCallArg*))(*(const NiAVObject_vtbl**)obj)->UpdateTransformAndBounds)((RefObj*)obj, &arg);
    } else {
        SmartPtr sp(((RefObj*)obj));  // src: GUESS (medium) (holds temp ref while calling sub_140eec430)
        QueueNiRefObjectForDeferredRelease(&sp.p);
    }
}
