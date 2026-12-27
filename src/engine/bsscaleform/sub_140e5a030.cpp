#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: BSScaleformObject::~BSScaleformObject  // src: GUESS (confidence: low) (always runs a base teardown, then flag bit0 frees via a global manager vtable or a sized free, so it)
// Conditional init/dispatch helper: always calls sub_140cf3100(a1); flag bit0 dispatches via global vtable+0x60 or sub_141177a80(a1,0x10) when bit2 set; returns a1.
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e5a030(void** target /* src: GUESS (low) */, unsigned int flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(target);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;  // src: GUESS (low) global dispatch object
            obj->vtbl->Free(obj, target);
            return target;  // src: GUESS (low)
        }
        crt_global_delete(target, 0x10);
    }
    return target;  // src: GUESS (low)
}
