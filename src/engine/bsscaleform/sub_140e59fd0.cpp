// name: BSScaleformObject::~BSScaleformObject  // src: GUESS (confidence: low) (base dtor call on self, then flags&1 gates a deallocation-style path scalar deleting destructor patt)
// sub_140e59fd0: init-or-dispatch on flag bits (bit0 gates, bit2 selects vfunc+0x60 vs sub_141177a80(this,16)); returns this.
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_140e59fd0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e59fd0_self;

extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e59fd0(Opaque_140e59fd0_self* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* mgr = GMemory_pGlobalHeap;  // src: GUESS (low) global object whose vfunc+0x60 takes self
            mgr->vtbl->Free(mgr, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x10);
    }
    return self;  // src: GUESS (low)
}
