// name: hkaDefaultAnimationControl::~hkaDefaultAnimationControl_Base  // src: GUESS (confidence: high) (destructor body: called only by hkaDefaultAnimationControl::~hkaDefaultAnimationControl; releases its counted members, frees its arrays and sets the vtable back)
#include "types/hkaAnimationControl.h"
#include "types/hkaDefaultAnimationControl.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkaAnimationControl_dtor_fd3f0(hkaAnimationControl* self);  // 140bfd3f0
extern "C" char DAT_141a09e38[];
extern "C" char DAT_1420bce08[];
extern "C" void sub_140bf5e50(hkaDefaultAnimationControl* self) {
    *(void**)self = hkaDefaultAnimationControl_vftable;
    RefObj* p = (RefObj*)self->mapper;
    if (p)
        hkReferencedObject_RemoveReference(p);
    unsigned n = self->defaultListeners.capacityAndFlags;
    self->defaultListeners.size = 0;
    if ((int)n >= 0) {
        n &= 0x3fffffff;
        n <<= 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->defaultListeners.data, n);
    }
    self->defaultListeners.data = 0;
    self->defaultListeners.capacityAndFlags = 0x80000000;
    hkaAnimationControl_dtor_fd3f0(self);
}
