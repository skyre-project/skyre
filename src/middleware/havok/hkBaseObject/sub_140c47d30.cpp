// name: hkxMaterialShader::~hkxMaterialShader_Base  // src: GUESS (confidence: high) (destructor body: called only by hkxMaterialShader::~hkxMaterialShader; frees its arrays, destroys its strings and sets the vtable back)
// sub_140c47d30: hkBaseObject-style ctor/cleanup - releases owned buffer via global vfunc, resets fields, runs 4 sub-dtors, sets vptr.
#include "types/hkxMaterialShader.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0

extern "C" void* sub_140c47d30(hkxMaterialShader* self) {
    unsigned int f = self->data.capacityAndFlags;
    self->data.size = 0;
    if ((int)f >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->data.data, f & 0x3fffffffu);
    }
    self->data.data = 0;
    self->data.capacityAndFlags = 0x80000000u;
    hkStringPtr_dtor(&self->pixelEntryName);
    hkStringPtr_dtor(&self->geomEntryName);
    hkStringPtr_dtor(&self->vertexEntryName);
    hkStringPtr_dtor(&self->name);
    *(char**)self = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
