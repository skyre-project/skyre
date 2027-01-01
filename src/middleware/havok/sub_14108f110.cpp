// name: hkAvoidBox::~hkAvoidBox  // src: EXE (RTTI: slot 0 of hkAvoidBox's vtable, the deleting destructor)
// sub_14108f110: scalar deleting destructor for 0x1F0-byte hkp object
#include "types/hkAvoidBox.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

namespace {
// Struct_14108f110_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108f110_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14108f110_DAT_1420bce08) == 0x28, "Struct_14108f110_DAT_1420bce08 layout");
}

extern "C" __int64 hkpAabbPhantom_dtor_4e440(char* self);  // 140b4e440
extern "C" void* DAT_1420bce08;

namespace {
struct BaseGuard {
    char* self;
    __forceinline BaseGuard(char* s) : self(s) {}
    __forceinline ~BaseGuard() { hkpAabbPhantom_dtor_4e440(self); }
};
}

extern "C" void* sub_14108f110(hkAvoidBox* self /* src: GUESS (medium) */, unsigned freeFlags /* src: GUESS (medium) */) noexcept {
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

    havok::FinishDelete(self, freeFlags, 0x1f0);
    return self;
}
