// name: hkbClipTriggerArray::~hkbClipTriggerArray_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbClipTriggerArray::~hkbClipTriggerArray; releases its counted members, frees its arrays and sets the vtable back)
// sub_140ae09b0: release each held ref in the pointer array, free the buffer if owned, reset to hkBaseObject vtable.
#include "types/hkMemoryAllocator.h"
#include "types/hkbClipTriggerArray.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ae09b0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ae09b0_data_el {
    unsigned char _pad_0[0x10];
    unsigned char eventPayload[0x10];  // 10  src: GUESS (low)
};
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140ae09b0(hkbClipTriggerArray* self) {
    char* data = (char*)self->triggers.data;
    long long i = self->triggers.size - 1;
    if (i >= 0) {
        void** p = (void**)&((Struct_140ae09b0_data_el*)data)[i].eventPayload[0];
        do {
            if (*p)
                hkReferencedObject_RemoveReference((RefObj*)*p);
            *p = 0;
            p -= 4;
            --i;
        } while (i >= 0);
    }
    int cap = self->triggers.capacityAndFlags;
    self->triggers.size = 0;
    if (cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->triggers.data, (unsigned int)((cap & 0x3fffffff) << 5));
    self->triggers.data = 0;
    self->triggers.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
