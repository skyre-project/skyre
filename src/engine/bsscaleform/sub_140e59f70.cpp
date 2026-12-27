// name: BSScaleformObject::~BSScaleformObject  // src: GUESS (confidence: low) (Scalar-deleting dtor shape: base dtor call, flag bit 1 frees via sub_141177a80this,16, flag bit 4 un)
// sub_140e59f70: base-ctor/dtor-style helper; conditional virtual dispatch or sub_141177a80(this,16) on flag bits, returns this.
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e59f70(void** self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* mgr = GMemory_pGlobalHeap;  // src: GUESS (low) global singleton, class unknown
            mgr->vtbl->Free(mgr, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x10);
    }
    return self;  // src: GUESS (low)
}
