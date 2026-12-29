// name: hkTempDetectAllocator::internalAlloc  // src: HAVOK_SDK (called from a matched function 0.815, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void * hkTempDetectAllocator::internalAlloc(void *,int))
// sub_140c77a20: gathers two values from *a1, packs them with a3 into a local, calls sub_140c786c0, returns a2.
#include "types/hkTempDetectAllocator.h"
extern "C" __int64 hkThread_getMyThreadId(void*);  // 140ab37b0
extern "C" int hkStackTracer_CallTree_insertCallStack_b2850(void*, __int64);  // 140ab2850
extern "C" void hkMapBase_insert_786c0(void*, __int64, __int64, void*);  // 140c786c0

namespace {
struct Tmp {
    __int64 a;
    int b;
    int c;
};
}

extern "C" __int64 sub_140c77a20(hkTempDetectAllocator* self, __int64 key /* src: GUESS (medium) */, int size) {
    Tmp v;
    v.a = hkThread_getMyThreadId(self);
    __int64 rdx = (long long)self->tracer;
    v.b = hkStackTracer_CallTree_insertCallStack_b2850(&self->callTree, rdx);
    __int64 r9 = (long long)self->child;
    v.c = size;
    hkMapBase_insert_786c0(&self->allocs, r9, key, &v);
    return key;
}
