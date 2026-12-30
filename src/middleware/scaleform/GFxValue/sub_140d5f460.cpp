// name: GASMovieClipObject::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.867, 1 matched callees agree; declared void GASMovieClipObject::Finalize_GC(void))
// Release refcounted member at +0x68 (dec; on zero call singleton vfn+0x60), then tail-call sub_140d125c0.
#include "types/GMemoryHeap.h"
#include "types/GASMovieClipObject.h"
#include "global_names.h"  // global names
extern "C" long long GASObject_Finalize_GC(void* self);  // 140d125c0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d5f460(GASMovieClipObject* self /* src: GUESS (medium) */) {
    int* rc = (int*)self->pSprite;
    if (rc) {
        if (--*rc == 0) {
            GMemoryHeap* o = GMemory_pGlobalHeap;
            o->vtbl->Free(o, rc);
        }
    }
    return GASObject_Finalize_GC(self);
}
