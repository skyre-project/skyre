// name: hkbLinkedSymbolInfo::~hkbLinkedSymbolInfo_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbLinkedSymbolInfo::~hkbLinkedSymbolInfo; frees its arrays, destroys its strings and sets the vtable back)
// hkBaseObject-style dtor: release two hkArray<T*> members, then set vtable.
#include "types/hkbLinkedSymbolInfo.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" void hkStringPtr_dtor(void* slot);  // 140aa77d0
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_1410d15c0(hkbLinkedSymbolInfo* self /* src: GUESS (medium) */) {
    __int64 i = self->variableNames.size - 1;
    if ((int)i >= 0) {
        char* p = (char*)&((unsigned long long*)self->variableNames.data)[i];
        do {
            hkStringPtr_dtor(p);
            p -= 8;
            --i;
        } while ((int)i >= 0);
    }
    unsigned cap = self->variableNames.capacityAndFlags;
    self->variableNames.size = 0;
    if ((int)cap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->variableNames.data, (cap & 0x3fffffff) * 8);
    self->variableNames.data = 0;
    self->variableNames.capacityAndFlags = 0x80000000;

    i = self->eventNames.size - 1;
    if ((int)i >= 0) {
        char* p = (char*)&((unsigned long long*)self->eventNames.data)[i];
        do {
            hkStringPtr_dtor(p);
            p -= 8;
            --i;
        } while ((int)i >= 0);
    }
    unsigned cap2 = self->eventNames.capacityAndFlags;
    self->eventNames.size = 0;
    if ((int)cap2 >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->eventNames.data, (cap2 & 0x3fffffff) * 8);
    self->eventNames.data = 0;
    self->eventNames.capacityAndFlags = 0x80000000;

    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
