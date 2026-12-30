// name: hkpSymmetricAgent<hkpBvAgent>::~hkpSymmetricAgent  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgent<hkpBvAgent>, by order between named slots)
// hkBaseObject ctor: set vtable; if (flags&1) { if (flags&4) sub_141177a80(this,0x28); else TLS-dispatch vfn+0x10 }
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkReferencedObject* sub_140c7b710(hkReferencedObject* self, char deleteFlags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x28);
        return self;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSize == 0xFFFF)
        allocSize = 0x28;
    else
        allocSize = memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
