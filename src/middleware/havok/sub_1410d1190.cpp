// name: hkbAuxiliaryNodeInfo::~hkbAuxiliaryNodeInfo_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbAuxiliaryNodeInfo::~hkbAuxiliaryNodeInfo; frees its arrays, destroys its strings and sets the vtable back)
#include "types/hkbAuxiliaryNodeInfo.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" void* sub_1410d1190(hkbAuxiliaryNodeInfo* a) {
    void** data = (void**)a->selfTransitionNames.data;
    int n = a->selfTransitionNames.size - 1;
    if (n >= 0) {
        void** p = data + n;
        do {
            hkStringPtr_dtor(p);
            p -= 1;
            --n;
        } while (n >= 0);
    }
    unsigned int cap = a->selfTransitionNames.capacityAndFlags;
    a->selfTransitionNames.size = 0;
    if ((int)cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(data, (cap & 0x3fffffff) << 3);
    }
    a->selfTransitionNames.data = 0;
    a->selfTransitionNames.capacityAndFlags = 0x80000000;
    hkStringPtr_dtor(&a->referenceBehaviorName);
    *(void**)a = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
