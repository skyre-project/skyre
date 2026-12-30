// name: hkpConvexVerticesShape::~hkpConvexVerticesShape  // src: COMMONLIB (vtable slot 0x0: ~hkpConvexVerticesShape() override)
// sub_140c3c180: flush/notify helper; calls sub_140c3ab10, then dispatches via TLS-held vtable slot +0x10 unless bit 0 is clear.
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpConvexVerticesShape.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void hkpConvexVerticesShape_dtor_3ab10(hkpConvexVerticesShape*);  // 140c3ab10
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c3c180(hkpConvexVerticesShape* self, char freeFlags /* src: GUESS (high) */) {
    hkpConvexVerticesShape_dtor_3ab10(self);
    if ((freeFlags & 1) == 0)
        return self;
    if ((freeFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x90);
        return self;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int blockBytes;
    if (memSize == 0xFFFF)
        blockBytes = 0x90;
    else
        blockBytes = memSize;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(self, blockBytes);
    return self;
}
