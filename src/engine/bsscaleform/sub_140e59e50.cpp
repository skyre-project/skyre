#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: BSScaleformObject::~BSScaleformObject  // src: GUESS (confidence: low) (calls a base dtor, then frees `this` via allocator vtable when flag bit 0 is set; scalar deleting dt)
// sub_140e59e50: call sub_140cf3100(this); if flag&1 { flag&4 ? sub_141177a80(this,16) : vtbl[0x60](DAT_143275ae0,this) }; return this
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e59e50(void** self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        // flag bit 2 selects the vtable path instead of the direct call
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x10);
    }
    return self;  // src: GUESS (low)
}
