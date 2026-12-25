// name: hkpSphereSphereAgent::~hkpSphereSphereAgent  // src: EXE (RTTI: slot 0 of hkpSphereSphereAgent's vtable, the deleting destructor)
// hkBaseObject ctor / scalar-delete helper (sub_140c81b30): sets vptr, optional free or TLS-manager vcall
#include "types/hkpSphereSphereAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpSphereSphereAgent* sub_140c81b30(hkpSphereSphereAgent* self, char a2) {
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x20);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v4 = (w == 0xFFFF) ? 0x20u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, v4);
    return self;
}
