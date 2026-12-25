// name: GSysFile::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GSysFile's vtable 141a40770 in the GFx 3.3.94 library)
// sub_140e9bf00: release a1[2] and a1 (conditional virtual dispatch on flag bits), returns a1
#include "types/GMemoryHeap.h"
#include "types/GSysFile.h"
#include "global_names.h"  // global names
// Opaque_140e9bf00_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e9bf00_v;
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e9bf00(GSysFile* self, char flags) {
    Opaque_140e9bf00_v* v = (Opaque_140e9bf00_v*)(self->pFile);
    if (v)
        RefCountImpl_Release(v);
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return (void**)self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x18);
    }
    return (void**)self;
}
