// name: hkArray<hkRefPtr<hkxMaterialShader>, hkContainerHeapAllocator>::~hkArray<hkRefPtr<hkxMaterialShader>, hkContainerHeapAllocator>  // src: HAVOK_SDK (between matched neighbours of the same object 0.675, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkArray<hkRefPtr<hkxMaterialShader>,hkContainerHeapAllocator>::~hkArray<hkRefPtr<hkxMaterialShader>,hkContainerHeapAllocator>(void))
#include "types/hkxMaterialShaderSet.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* DAT_1420bce08;
extern "C" char DAT_141820b98[];

extern "C" void** sub_140ca35e0(hkxMaterialShaderSet* self /* src: GUESS (high) */) {
    char* data = (char*)self->shaders.data;
    long long i = self->shaders.size - 1;
    for (; i >= 0; i--) {
        void* p = ((void**)data)[i];
        if (p)
            hkReferencedObject_RemoveReference((RefObj*)p);
        ((void**)data)[i] = 0;
    }
    int cap = self->shaders.capacityAndFlags;
    self->shaders.size = 0;
    if (cap >= 0)
        (*(void (**)(void*, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
            &hkContainerHeapAllocator_s_alloc, self->shaders.data, 8 * (cap & 0x3fffffff));
    self->shaders.data = 0;
    self->shaders.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
