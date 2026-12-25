// name: hkbLinkedSymbolInfo::~hkbLinkedSymbolInfo_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbLinkedSymbolInfo::~hkbLinkedSymbolInfo; frees its arrays, destroys its strings and sets the vtable back)
// hkBaseObject-style dtor: release two hkArray<T*> members, then set vtable.
#include "types/hkbLinkedSymbolInfo.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" void hkStringPtr_dtor(void* slot);  // 140aa77d0
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_1410d15c0(hkbLinkedSymbolInfo* a1) {
    __int64 i = a1->variableNames.size - 1;
    if ((int)i >= 0) {
        char* p = (char*)&((unsigned long long*)a1->variableNames.data)[i];
        do {
            hkStringPtr_dtor(p);
            p -= 8;
            --i;
        } while ((int)i >= 0);
    }
    unsigned cap = a1->variableNames.capacityAndFlags;
    a1->variableNames.size = 0;
    if ((int)cap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->variableNames.data, (cap & 0x3fffffff) * 8);
    a1->variableNames.data = 0;
    a1->variableNames.capacityAndFlags = 0x80000000;

    i = a1->eventNames.size - 1;
    if ((int)i >= 0) {
        char* p = (char*)&((unsigned long long*)a1->eventNames.data)[i];
        do {
            hkStringPtr_dtor(p);
            p -= 8;
            --i;
        } while ((int)i >= 0);
    }
    unsigned cap2 = a1->eventNames.capacityAndFlags;
    a1->eventNames.size = 0;
    if ((int)cap2 >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->eventNames.data, (cap2 & 0x3fffffff) * 8);
    a1->eventNames.data = 0;
    a1->eventNames.capacityAndFlags = 0x80000000;

    *(void**)a1 = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
