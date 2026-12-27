#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_140d7cdd0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d7cdd0_obj;
// name: ScalarDeletingDestructor  // src: GUESS (confidence: medium) (runs a teardown call first, then frees the object when flag bit 0 is set, the MSVC scalar-deleting-d)
// sub_140d7cdd0: calls sub_140cf3100(a1); if (a2&1) dispatches via vtbl+0x60 (a2&4 clear) or sub_141177a80(a1,0x10); returns a1
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d7cdd0(Opaque_140d7cdd0_obj* obj /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(obj);  // src: GUESS (low)
    if (flags & 1) {
        // flag 0x4 clear: dispatch via the global's vtable slot 0x60; set: free with size 0x10
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, obj);
            return obj;  // src: GUESS (low)
        }
        crt_global_delete(obj, 0x10);
    }
    return obj;  // src: GUESS (low)
}
