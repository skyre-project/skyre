// name: BSScaleformObject::~BSScaleformObject  // src: GUESS (confidence: low) (calls base dtor sub_140cf3100, flag bit 1 frees via vtable slot 0x60 or 16-byte free)
// sub_140e59df0: base init via sub_140cf3100; if flag&1 then (flag&4 ? sub_141177a80(p,16) : vcall DAT_143275ae0+0x60); returns p. (src: GUESS (low))
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e59df0(void** base /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(base);  // src: GUESS (low)
    gfx::FinishDelete(base, flags, 0x10);
    return base;
}
