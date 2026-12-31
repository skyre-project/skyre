// name: Destruct_141180ae0  // src: GUESS (confidence: high) (resets vtable, calls base dtor, then conditionally frees self flag bit 1, the scalar deleting destru)
#include "gfx_delete.h"
#include "types/BSScaleformMovieLoadTask.h"
#include <stddef.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a9c8b0[];

// sub_141180ae0: sets vtable, runs base dtor, conditional vfunc dispatch / sized free; returns this.
extern "C" BSScaleformMovieLoadTask* sub_141180ae0(BSScaleformMovieLoadTask* self, unsigned flags /* src: GUESS (medium) */) {
    (*(void**)self) = Scaleform_vftable_with_Destruct_80ae0;
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    gfx::FinishDelete(self, flags, 0x10);
    return self;
}
