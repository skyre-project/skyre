// name: hkpBvTreeShape::~hkpBvTreeShape  // src: COMMONLIB (vtable slot 0x0: ~hkpBvTreeShape() override)
#include "types/hkpBvTreeShape.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpBvTreeShape* sub_140b3dc20(hkpBvTreeShape* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x28);
        return self;
    }
    unsigned short v3 = self->memSizeAndFlags;
    unsigned int v4 = (v3 == 0xFFFF) ? 0x28u : (unsigned int)v3;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, v4);
    return self;
}
