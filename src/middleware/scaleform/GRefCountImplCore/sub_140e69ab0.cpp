// name: GImage::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.814; declared void * GImage::`scalar deleting destructor'(unsigned int))
// sub_140e69ab0: teardown with vtable reset, member releases via global vcall, base dtor, optional sized free (flags bit0/bit2).
#include "types/GMemoryHeap.h"
#include "types/GImage.h"
#include "global_names.h"  // global names
// Opaque_140e69ab0_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e69ab0_v3;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80

extern "C" char DAT_141a3fbe8[];
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140e69ab0(GImage* self, char flags) {
    Opaque_140e69ab0_v3* pixelBuffer = (Opaque_140e69ab0_v3*)(*(void**)&self->pData);
    ((void**)self)[0] = DAT_141a3fbe8;
    if (pixelBuffer)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, pixelBuffer);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *(void**)self->ColorMap);
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return (void**)self;
        }
        ((void (*)(void**, int))crt_global_delete)((void**)self, 0x48);
    }
    return (void**)self;
}
