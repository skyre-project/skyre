// name: hkpMoppCachedShapeMediator::~hkpMoppCachedShapeMediator  // src: HAVOK_SDK (between matched neighbours of the same object 0.783; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpMoppCachedShapeMediator::~hkpMoppCachedShapeMediator(void))
// hkpMoppCachedShapeMediator dtor: frees cached MOPP buffer via global allocator vfunc, resets vptr to hkBaseObject.
#include "types/hkpMoppCachedShapeMediator.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a98398[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_141116c00(hkpMoppCachedShapeMediator* self) {
    self->shapeContainer = 0;
    (*(void**)self) = hkpMoppCachedShapeMediator_vftable;
    int unk1C = self->childBoundsCapacity;
    self->unk18 = 0;
    if (unk1C >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->childBounds, 0x6cu * ((unsigned int)unk1C & 0x3fffffffu));
    }
    self->childBounds = 0;
    self->childBoundsCapacity = 0x80000000u;
    (*(void**)self) = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
