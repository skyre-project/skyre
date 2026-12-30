// name: hkaAnimationContainer::~hkaAnimationContainer_Base  // src: GUESS (confidence: high) (destructor body: called only by hkaAnimationContainer::~hkaAnimationContainer; frees its arrays and sets the vtable back)
// Havok-style container teardown for hkBaseObject: releases five pointer arrays and sets the vtable.
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* DAT_1420bce08;
extern "C" char DAT_141820b98[];

namespace {
__forceinline void relArr(char* self, int dOff, int sOff, int cOff) {
    void** v = *(void***)(self + dOff);
    int i = *(int*)(self + sOff) - 1;
    for (; i >= 0; i--) {
        void* p = v[i];
        if (p)
            hkReferencedObject_RemoveReference((RefObj*)p);
        v[i] = 0;
    }
    int cap = *(int*)(self + cOff);
    *(int*)(self + sOff) = 0;
    if (cap >= 0)
        (*(void (**)(void*, void*, unsigned))(((char*)hkContainerHeapAllocator_s_alloc) + 0x20))(
            &hkContainerHeapAllocator_s_alloc, *(void**)(self + dOff),
            (cap & 0x3fffffff) << 3);
    *(void**)(self + dOff) = 0;
    *(unsigned*)(self + cOff) = 0x80000000u;
}
}

extern "C" void** sub_140bfb190(char* self /* src: GUESS (high) */) {
    relArr(self, 0x50, 0x58, 0x5c);
    relArr(self, 0x40, 0x48, 0x4c);
    relArr(self, 0x30, 0x38, 0x3c);
    relArr(self, 0x20, 0x28, 0x2c);
    relArr(self, 0x10, 0x18, 0x1c);
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
