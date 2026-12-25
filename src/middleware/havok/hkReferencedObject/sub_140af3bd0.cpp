// name: hkbStateMachine::StateInfo::addListener  // src: HAVOK_SDK (declared in hkbStateMachine.h; counted)
// sub_140af3bd0 -- append a ref-counted pointer to the pointer array at +0x30 (size +0x38, cap +0x3c): add-ref the
// element (sub_140aa26b0), grow by 8-byte elements via sub_140aa3780 when full, then store and bump the size.
#include "types/BSiStateTaggingUtils__BSiStateTaggingStateListener.h"
#include "types/hkbStateMachine__StateInfo.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" void sub_140af3bd0(hkbStateMachine__StateInfo* self, BSiStateTaggingUtils__BSiStateTaggingStateListener* p) {
    p->AddReference();
    if (self->listeners.size == (int)((unsigned int)self->listeners.capacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &self->listeners, 8);
    _ReadWriteBarrier();
    (*(void***)&self->listeners)[self->listeners.size] = p;
    ++self->listeners.size;
}
