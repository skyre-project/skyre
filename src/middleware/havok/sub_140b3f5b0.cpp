// name: hkpStorageSampledHeightFieldShape::~hkpStorageSampledHeightFieldShape  // src: EXE (RTTI: slot 0 of hkpStorageSampledHeightFieldShape's vtable, the deleting destructor)
// Scalar deleting destructor for 0x90-byte Havok object
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpStorageSampledHeightFieldShape.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b3f5b0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b3f5b0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b3f5b0_DAT_1420bce08) == 0x28, "Struct_140b3f5b0_DAT_1420bce08 layout");
}

extern "C" void* DAT_1420bce08;
extern "C" uint32_t DAT_14325a844;
extern "C" void hkBaseObject_dtor_46df0(void** a);  // 140b46df0
extern "C" void crt_global_delete(__int64 aw1);  // 141177a80

extern "C" hkpStorageSampledHeightFieldShape* sub_140b3f5b0(hkpStorageSampledHeightFieldShape* self, uint32_t flags /* src: GUESS (high) */) {
    int32_t cap = self->storage.capacityAndFlags;
    self->storage.size = 0;
    if (cap >= 0) {
        void* buf = self->storage.data;
        uint32_t byteSize = (uint32_t)(cap & 0x3FFFFFFF) << 2;
        (*(void (**)(void*, void*, uint32_t))((Struct_140b3f5b0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(&hkContainerHeapAllocator_s_alloc, buf, byteSize);
    }
    self->storage.data = nullptr;
    self->storage.capacityAndFlags = 0x80000000u;
    hkBaseObject_dtor_46df0((void**)self);
    if (flags & 1) {
        if (flags & 4) {
            ((void (*)(void*, uint32_t))crt_global_delete)(self, 0x90);
        } else {
            uint16_t memSize = self->memSizeAndFlags;
            uint32_t sz = (memSize == 0xFFFF) ? 0x90u : (uint32_t)memSize;
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* alloc = tls->heap;
            alloc->blockFree(self, sz);
        }
    }
    return self;
}
