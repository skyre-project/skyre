// name: hkpCachingShapePhantom::~hkpCachingShapePhantom  // src: COMMONLIB (vtable slot 0x0: ~hkpCachingShapePhantom() override)
// sub_140b51a10: flag-gated dispatch on this+8 size word via TLS object vtable slot 2
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkpCachingShapePhantom_dtor_660e0(void*, char);  // 140b660e0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

extern "C" void* sub_140b51a10(hkReferencedObject* self, char a2) {
    hkpCachingShapePhantom_dtor_660e0(self, a2);
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x1C0);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v5;
    if (w == 0xFFFF)
        v5 = 0x1C0;
    else
        v5 = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, v5);
    return self;
}
