// name: Destruct_141180ae0  // src: GUESS (confidence: high) (resets vtable, calls base dtor, then conditionally frees self flag bit 1, the scalar deleting destru)
#include "types/BSScaleformMovieLoadTask.h"
#include <stddef.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a9c8b0[];

// sub_141180ae0: sets vtable, runs base dtor, conditional vfunc dispatch / sized free; returns this.
extern "C" BSScaleformMovieLoadTask* sub_141180ae0(BSScaleformMovieLoadTask* self, char flags /* src: GUESS (medium) */) {
    (*(void**)self) = Scaleform_vftable_with_Destruct_80ae0;
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* globalObj = GMemory_pGlobalHeap;  // src: GUESS (low) global object whose vfunc handles teardown
            globalObj->vtbl->Free(globalObj, self);
            return self;  // src: GUESS (low)
        }
        // flag 4 selects a sized free of the 0x10-byte object
        crt_global_delete(self, 0x10);  // src: GUESS (low)
    }
    return self;  // src: GUESS (low)
}
