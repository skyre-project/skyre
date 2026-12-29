// name: GASActionBufferData::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.790; declared void * GASActionBufferData::`scalar deleting destructor'(unsigned int))
// sub_140d1d2f0: scalar deleting dtor for vtbl 0x141a28c98 (member at +0x10, flags in a2)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a28c98.h"
#include "global_names.h"  // global names
// Opaque_140d1d2f0_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d1d2f0_v;
extern "C" char DAT_141a28c98[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_140d1d2f0(GVClass_141a28c98* self, char flags) {
    Opaque_140d1d2f0_v* v = (Opaque_140d1d2f0_v*)(self->unk10);
    ((void**)self)[0] = GASActionBufferData_vftable;
    if (v) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, v);
    }
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return (void**)self;
        }
        ((void (*)(void**, int))crt_global_delete)((void**)self, 0x28);
    }
    return (void**)self;
}
