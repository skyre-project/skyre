// name: hkpStorageSampledHeightFieldShape::~hkpStorageSampledHeightFieldShape  // src: EXE (RTTI: slot 0 of hkpStorageSampledHeightFieldShape's vtable, the deleting destructor)
// Scalar deleting destructor for 0x90-byte Havok object
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpStorageSampledHeightFieldShape.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void* DAT_1420bce08;
extern "C" void hkBaseObject_dtor_46df0(void** a);  // 140b46df0

extern "C" hkpStorageSampledHeightFieldShape* sub_140b3f5b0(hkpStorageSampledHeightFieldShape* self, unsigned flags /* src: GUESS (high) */) throw(...) {
    int32_t cap = self->storage.capacityAndFlags;
    self->storage.size = 0;
    if (cap >= 0) {
        void* buf = self->storage.data;
        uint32_t byteSize = (uint32_t)(cap & 0x3FFFFFFF) << 2;
        (*(void (**)(void*, void*, uint32_t))&((hkMemoryAllocator_vtbl*)hkContainerHeapAllocator_s_alloc)->bufFree)(&hkContainerHeapAllocator_s_alloc, buf, byteSize);
    }
    self->storage.data = nullptr;
    self->storage.capacityAndFlags = 0x80000000u;
    hkBaseObject_dtor_46df0((void**)self);
    havok::FinishDelete(self, flags, 0x90);
    return self;
}
