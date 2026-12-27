// name: Destruct_141180a20  // src: GUESS (confidence: medium) (scalar deleting destructor: base teardown sub_140cf3100, then flags&1 frees the 0x10-byte object through the Scaleform heap)
#include "types/BSScaleformMovieLoadTask.h"
#include <stddef.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_141180a20: calls sub_140cf3100(obj /* src: GUESS (low) */); if (flags&1) { if (!(flags&4)) vtbl[0x60] of global(obj); else sub_141177a80(obj,0x10); } returns obj.
extern "C" BSScaleformMovieLoadTask* sub_141180a20(BSScaleformMovieLoadTask* self, unsigned int flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        crt_global_delete(self, 0x10);
    }
    return self;
}
