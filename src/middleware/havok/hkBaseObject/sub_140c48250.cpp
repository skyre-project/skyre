// name: hkxTextureInplace::~hkxTextureInplace  // src: HAVOK_SDK (between matched neighbours of the same object 0.957; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkxTextureInplace::~hkxTextureInplace(void))
// hkBaseObject-style cleanup: release sub-objects, conditional vcall release, reset fields, set vftable.
#include "types/hkxTextureInplace.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" void hkStringPtr_dtor(void*);  // 140aa77d0
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140c48250(hkxTextureInplace* self) {
    hkStringPtr_dtor(&self->originalFilename);
    hkStringPtr_dtor(&self->name);
    int capacityAndFlags = self->data.capacityAndFlags;
    self->data.size = 0;
    if (capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->data.data, (unsigned)capacityAndFlags & 0x3FFFFFFFu);
    }
    self->data.data = 0;
    self->data.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
