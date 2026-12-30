// name: hkAvoidBox::~hkAvoidBox  // src: EXE (RTTI: slot 0 of hkAvoidBox's vtable, the deleting destructor)
// sub_14108f110: scalar deleting destructor for 0x1F0-byte hkp object
#include "types/hkAvoidBox.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_14108f110_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108f110_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14108f110_DAT_1420bce08) == 0x28, "Struct_14108f110_DAT_1420bce08 layout");
}

extern "C" __int64 hkpAabbPhantom_dtor_4e440(char* self);  // 140b4e440
extern "C" void crt_global_delete(__int64 aw1);  // 141177a80
extern "C" void* DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;

namespace {
struct BaseGuard {
    char* self;
    __forceinline BaseGuard(char* s) : self(s) {}
    __forceinline ~BaseGuard() { hkpAabbPhantom_dtor_4e440(self); }
};
}

extern "C" void* sub_14108f110(hkAvoidBox* self /* src: GUESS (medium) */, unsigned int freeFlags /* src: GUESS (medium) */) {
    {
        BaseGuard base(((char*)self));
        volatile long* refObj = (volatile long*)(void*)self->unk148;
        if (refObj && _InterlockedExchangeAdd(refObj + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)refObj + 8))(refObj);
        }
        *(int*)&self->collidableAreaCount = 0;
        int cap = (int)self->areaCapacityAndFlags;
        if (cap >= 0) {
            unsigned int byteSize = (cap & 0x3FFFFFFF) * 4;
            void* data = (void*)self->collidableAreas;
            (*(void (**)(void*, void*, unsigned int))((Struct_14108f110_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(&hkContainerHeapAllocator_s_alloc, data, byteSize);
        }
        *(void**)&self->collidableAreas = nullptr;
        *(int*)&self->areaCapacityAndFlags = 0x80000000;
    }

    if (freeFlags & 1) {
        if (freeFlags & 4) {
            ((void (*)(void*, unsigned int))(uintptr_t)crt_global_delete)(self, 0x1F0);
        } else {
            uint16_t memSize = self->memSizeAndFlags;
            unsigned int sz = (memSize == 0xFFFF) ? 0x1F0 : memSize;
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* alloc = tls->heap;
            alloc->blockFree(self, sz);
        }
    }
    return self;
}
