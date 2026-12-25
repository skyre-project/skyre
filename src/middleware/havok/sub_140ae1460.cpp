// name: hkbSequenceStringData::~hkbSequenceStringData_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbSequenceStringData::~hkbSequenceStringData; frees its arrays, destroys its strings and sets the vtable back)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkBaseObject-style teardown: destroy elements of two arrays, free buffers via allocator vtable, reset vptr.
#include "types/hkbSequenceStringData.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" void* sub_140ae1460(hkbSequenceStringData* s) {
    int remaining = s->variableNames.size - 1;
    if (remaining >= 0) {
        char* cursor = (char*)&((unsigned long long*)s->variableNames.data)[remaining];
        do {
            hkStringPtr_dtor(cursor);
            cursor -= 8;
            --remaining;
        } while (remaining >= 0);
    }
    unsigned int capacityAndFlags = s->variableNames.capacityAndFlags;
    s->variableNames.size = 0;
    if ((int)capacityAndFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, s->variableNames.data, (capacityAndFlags & 0x3fffffffu) * 8u);
    s->variableNames.data = 0;
    s->variableNames.capacityAndFlags = 0x80000000u;
    int remainingNames = s->eventNames.size - 1;
    if (remainingNames >= 0) {
        char* cursor = (char*)&((unsigned long long*)s->eventNames.data)[remainingNames];
        do {
            hkStringPtr_dtor(cursor);
            cursor -= 8;
            --remainingNames;
        } while (remainingNames >= 0);
    }
    int reloadedCapacityAndFlags = s->eventNames.capacityAndFlags;
    s->eventNames.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, s->eventNames.data, ((unsigned int)reloadedCapacityAndFlags & 0x3fffffffu) * 8u);
    s->eventNames.data = 0;
    s->eventNames.capacityAndFlags = 0x80000000u;
    *(void**)s = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
