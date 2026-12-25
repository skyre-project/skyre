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

extern "C" void* sub_140c3c180(hkpConvexVerticesShape* self, char a2) {
    hkpConvexVerticesShape_dtor_3ab10(self);
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x90);
        return self;
    }
    unsigned short v4 = self->memSizeAndFlags;
    unsigned int v5;
    if (v4 == 0xFFFF)
        v5 = 0x90;
    else
        v5 = v4;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(self, v5);
    return self;
}
