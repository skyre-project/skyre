// name: GFxFontMap::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.753; declared void * GFxFontMap::`scalar deleting destructor'(unsigned int))
// sub_140e74350: GFxState-derived object teardown (vtable reset, optional release of +0x18 member, base dtor, optional free by flags).
#include "types/GMemoryHeap.h"
#include "types/GFxFontMap.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a3fe80[];
extern "C" char DAT_141a9a998[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
struct GFxFontMapImpl;  // src: SCALEFORM_SDK (the type of GFxFontMap::pImpl, Include/GFxLoader.h; opaque here)
extern "C" void GHashSetBase_Clear_74270(void* p);  // 140e74270

extern "C" GFxFontMap* sub_140e74350(GFxFontMap* self /* src: SCALEFORM_SDK (vtable 141a3fe80 objects: the Include GFxFontMap layout, size 0x20) */, char flags) {
    GFxFontMapImpl* impl = (GFxFontMapImpl*)self->pImpl;
    ((void**)self)[0] = GFxFontMap_vftable;
    if (impl) {
        GHashSetBase_Clear_74270(impl);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, impl);
    }
    ((void**)self)[0] = GFxState_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x20);
    }
    return self;
}
