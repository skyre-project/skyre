// name: GFxMovieDefImplKey::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.806, 1 matched callees agree; declared void * GFxMovieDefImplKey::`scalar deleting destructor'(unsigned int))
// sub_140d7d450: conditional teardown of an object (release sub-objects, optional vtable dispatch or sub_141177a80 free).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d7d450_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7d450_self {
    unsigned char _pad_0[0x10];
    void* resource;                        // 10  src: GUESS (medium)
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140d7d450_self) == 0x20, "Struct_140d7d450_self layout");
}
extern "C" void RefCountImpl_Release(void* a);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d7d450(void** weakHolder /* src: GUESS (medium) */, unsigned char flags) {
    Struct_140d7d450_self* self = (Struct_140d7d450_self*)weakHolder;
    void* unk18 = self->unk18;
    if (unk18)
        RefCountImpl_Release(unk18);
    void* unk10 = self->resource;
    if (unk10)
        GFxResource_Release_07fb0((void**)unk10);
    GRefCountImplCore_dtor_f3100(weakHolder);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, weakHolder);
            return weakHolder;
        }
        ((void (*)(void**, int))crt_global_delete)(weakHolder, 0x20);
    }
    return weakHolder;
}
