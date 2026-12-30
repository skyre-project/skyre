// name: GFxLoader::GFxLoader  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.929, 1 matched callees agree; declared GFxLoader::GFxLoader(GFxLoader const &))
// sub_140df2430: ctor — sets vtbl, allocs 0x78 via global vfunc +0x50, copies a2+8 (init) and a2+0x10 (ref-released).
#include "types/GFxResourceLib.h"
#include "types/GFxLoader.h"
#include "types/GMemoryHeap.h"
#include "types/GFxLoader.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a3bce0[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* GFxLoaderImpl_ctor_f3430(void*, void*);  // 140df3430
extern "C" void RefCountImpl_AddRef(void*);  // 140cf31e0

extern "C" GFxLoader* sub_140df2430(GFxLoader* self, GFxLoader* source /* src: GUESS (high) */) {
    *(void**)self = GFxLoader_vftable;
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    void* v = obj->vtbl->Alloc_A(obj, 0x78, 0);
    if (v)
        v = GFxLoaderImpl_ctor_f3430(v, source->pImpl);
    *(void**)&self->pImpl = v;
    GFxResourceLib* c = source->pStrongResourceLib;
    self->pStrongResourceLib = c;
    if (c)
        RefCountImpl_AddRef(c);
    return self;
}
