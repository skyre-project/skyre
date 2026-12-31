// name: __vecDelDtor  // src: GUESS (confidence: medium) (vtable slot 000 signature; flags&1 frees)
#include "gfx_delete.h"
#include "types/BSScaleformMovieLoadTask.h"
#include <stddef.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_141180a80: calls sub_140cf3100(a1); if (flags&1) { if !(flags&4) vcall DAT_143275ae0[+0x60](a1) else sub_141177a80(a1,0x10) }; returns a1
extern "C" BSScaleformMovieLoadTask* sub_141180a80(BSScaleformMovieLoadTask* self, unsigned flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    gfx::FinishDelete(self, flags, 0x10);
    return self;
}
