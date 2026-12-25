// name: hkbStateMachine::EventPropertyArray::~EventPropertyArray_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbStateMachine::EventPropertyArray::~EventPropertyArray; releases its counted members and sets the vtable back)
// Clear hkArray-like container (release elements in reverse, free buffer unless flagged, set hkBaseObject vtable).
#include "types/hkbStateMachine__EventPropertyArray.h"
#include "global_names.h"  // global names

namespace {
// Struct_hkbStateMachine__EventPropertyArray_events_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbStateMachine__EventPropertyArray_events_data_el {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char vtbl_141820b98[];
extern "C" void* DAT_1420bce08;

extern "C" void* sub_140ae0180(hkbStateMachine__EventPropertyArray* self) {
    char* data = (char*)self->events.data;
    int i = self->events.size - 1;
    long long idx = i;
    if (i >= 0) {
        char* p = (char*)&((Struct_hkbStateMachine__EventPropertyArray_events_data_el*)data)[(long long)i].unk08[0];
        do {
            if (*(void**)p)
                hkReferencedObject_RemoveReference((RefObj*)*(void**)p);
            *(void**)p = 0;
            p -= 0x10;
            --idx;
        } while (idx >= 0);
    }
    int cap = self->events.capacityAndFlags;
    self->events.size = 0;
    if (cap >= 0) {
        void** vt = (void**)hkContainerHeapAllocator_s_alloc;
        ((void (*)(void*, void*, unsigned int))vt[4])(&hkContainerHeapAllocator_s_alloc, self->events.data, 0x10 * cap);
    }
    self->events.data = 0;
    self->events.capacityAndFlags = 0x80000000;
    *(void**)self = vtbl_141820b98;
    return vtbl_141820b98;
}
