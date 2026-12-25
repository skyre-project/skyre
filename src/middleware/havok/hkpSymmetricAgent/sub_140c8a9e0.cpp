// name: hkpSymmetricAgent<hkpTransformAgent>::~hkpSymmetricAgent  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgent<hkpTransformAgent>, by order between named slots)
// sub_140c8a9e0: hkBaseObject ctor/dtor; sets vtable, then frees via TLS allocator vfunc or sub_141177a80.
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkReferencedObject* sub_140c8a9e0(hkReferencedObject* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x20);
        return self;
    }
    unsigned short v = self->memSizeAndFlags;
    unsigned int n;
    if (v == 0xFFFF)
        n = 0x20;
    else
        n = v;
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    obj->blockFree(self, n);
    return self;
}
