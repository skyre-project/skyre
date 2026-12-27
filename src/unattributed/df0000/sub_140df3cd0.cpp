#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_140df3cd0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140df3cd0_self;
// name: DeletingDestructor  // src: GUESS (confidence: medium) (calls base teardown, then frees 0x10-byte object when flags&1 set; returns self)
// sub_140df3cd0: base init on a1, then optional vcall (flag&4==0) or sub_141177a80(a1,0x10) when flags&1 set; returns a1
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140df3cd0(Opaque_140df3cd0_self* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (high) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;  // src: GUESS (low) global object whose vtable slot 0x60 is called
            obj->vtbl->Free(obj, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x10);
    }
    return self;  // src: GUESS (low)
}
