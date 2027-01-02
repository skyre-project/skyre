// name: GASColorObject::Finalize_GC  // src: SCALEFORM_SDK (slot 1 of GASColorObject's vtable 141a30860 in the GFx 3.3.94 library)
// sub_140da04e0: if this->[0x68] refcount drops to zero, release global singleton via vtbl+0x60; then tail-call sub_140d125c0(this).
#include "types/GMemoryHeap.h"
#include "types/GASMovieClipObject.h"
#include "global_names.h"  // global names
#include "types/GVClass_141a30860.h"
extern "C" long long GASObject_Finalize_GC(void* self);  // 140d125c0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140da04e0(GASMovieClipObject* self /* src: GUESS (medium) */) {
    int* rc = (int*)self->pSprite;
    if (rc) {
        if (--*rc == 0) {
            GMemoryHeap* o = GMemory_pGlobalHeap;
            o->vtbl->Free(o, rc);
        }
    }
    return GASObject_Finalize_GC(self);
}
