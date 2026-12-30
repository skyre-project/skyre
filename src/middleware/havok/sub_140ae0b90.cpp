// name: hkbEventRangeDataArray::~hkbEventRangeDataArray_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbEventRangeDataArray::~hkbEventRangeDataArray; releases its counted members, frees its arrays and sets the vtable back)
// Clear ref-array at this+0x10 (release entries, free if owned), reset header, set hkBaseObject vptr; returns vftable.
#include "types/hkbEventRangeDataArray.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_hkbEventRangeDataArray_eventData_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbEventRangeDataArray_eventData_data_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];  // 10
};
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140ae0b90(hkbEventRangeDataArray* self /* src: GUESS (high) */) {
    char* data = (char*)self->eventData.data;
    int i = self->eventData.size - 1;
    long long lastIdx = i;
    if (i >= 0) {
        char* p = (char*)&((Struct_hkbEventRangeDataArray_eventData_data_el*)data)[(long long)i].unk10[0];
        do {
            void** slot = (void**)p;
            if (*slot)
                hkReferencedObject_RemoveReference((RefObj*)*slot);
            *slot = 0;
            p -= 0x20;
            --lastIdx;
        } while (lastIdx >= 0);
    }
    int cap = self->eventData.capacityAndFlags;
    self->eventData.size = 0;
    if (cap >= 0) {
        unsigned size = ((unsigned)cap & 0x3fffffffu) << 5;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->eventData.data, size);
    }
    self->eventData.data = 0;
    self->eventData.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
