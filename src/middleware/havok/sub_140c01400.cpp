// name: hkClass::updateMetadataInplace  // src: HAVOK_SDK (between matched neighbours of the same object 0.891, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkClass::updateMetadataInplace(hkClass * *,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks a null-terminated pointer chain, calls sub_140c01480 per node with a 16-byte accumulator, then finalizes via sub_140aa66b0/sub_140aa6510.
#include "global_names.h"  // global names
struct Alloc140aa66b0;
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkClass_updateMetadataInplace_01480(void* node, void* acc, unsigned int v);  // 140c01480
extern "C" char DAT_1420bce08[];

namespace {
struct Acc140c01400 {
    unsigned long long p;
    int c;
    unsigned int i;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c01400(long long* classes /* src: GUESS (medium) */, unsigned int sourceVersion) {
    long long cls = *classes;
    long long index = 0;
    Acc140c01400 acc;
    acc.p = 0;
    acc.c = 0;
    acc.i = 0xFFFFFFFFu;
    while (cls) {
        hkClass_updateMetadataInplace_01480((void*)cls, &acc, sourceVersion);
        cls = classes[index + 1];
        ++index;
    }
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&acc, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    ((void (*)(void*))hkMapBase_dtor)(&acc);
}
