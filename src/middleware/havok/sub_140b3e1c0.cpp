// name: hkpMultiSphereShape::~hkpMultiSphereShape  // src: EXE (RTTI: slot 0 of hkpMultiSphereShape's vtable, the deleting destructor)
// sub_140b3e1c0: hkBaseObject scalar deleting dtor (vptr store, TLS-manager free via vfunc +0x10)
#include "types/hkpMultiSphereShape.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpMultiSphereShape* sub_140b3e1c0(hkpMultiSphereShape* self, char a2) {
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xB0);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v4 = (w == 0xFFFF) ? 0xB0u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, v4);
    return self;
}
