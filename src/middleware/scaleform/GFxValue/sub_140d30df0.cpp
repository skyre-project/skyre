// name: GRefCountBaseWeakSupport::`scalar deleting destructor'_140d30df0  // src: GUESS (confidence: medium) (runs GRefCountWeakSupportImpl's destructor and by the flags frees the object)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GRefCountWeakSupportImpl.h"
#include "global_names.h"  // global names
extern "C" void GRefCountWeakSupportImpl_dtor(void* p);  // 140cf3110
extern "C" GMemoryHeap* DAT_143275ae0;

// Scalar-deleting-style thunk: base dtor, conditional vcall on global (+0x60) or free(0x18), returns this.
extern "C" void* sub_140d30df0(GRefCountWeakSupportImpl* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountWeakSupportImpl_dtor(self);
    gfx::FinishDelete(self, flags, 0x18);
    return self;
}
