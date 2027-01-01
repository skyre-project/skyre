// name: GFxLoader::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.825; declared void * GFxLoader::`scalar deleting destructor'(unsigned int))
#include "types/GFxLoader.h"
#include "types/GFxLoaderImpl.h"
#include "types/GFxResourceLib.h"
#include "global_names.h"  // global names
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a3bce0[];
extern "C" char DAT_141a2a6e0[];

extern "C" GFxLoader* sub_140df25c0(GFxLoader* self /* src: SCALEFORM_SDK (vtable 141a3bce0 objects: the Include GFxLoader layout, size 0x20) */, unsigned flags) {
    ((void**)self)[0] = GFxLoader_vftable;
    GFxLoaderImpl* impl = self->pImpl;
    if (impl)
        RefCountImpl_Release(impl);
    GFxResourceLib* lib = self->pStrongResourceLib;
    if (lib)
        RefCountImpl_Release(lib);
    ((void**)self)[0] = GFxStateBag_vftable;
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x20);
    return self;
}
