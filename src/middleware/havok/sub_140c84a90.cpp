// name: hkpCapsuleCapsuleAgent::~hkpCapsuleCapsuleAgent  // src: EXE (RTTI: slot 0 of hkpCapsuleCapsuleAgent's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-like: set vtable; if (flags&1) free via sub_141177a80 or TLS-allocator vfunc+0x10.
#include "types/hkMemoryAllocator.h"
#include "types/hkpCapsuleCapsuleAgent.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpCapsuleCapsuleAgent* sub_140c84a90(hkpCapsuleCapsuleAgent* self, char flags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        reinterpret_cast<void (*)(void*, unsigned int)>(crt_global_delete)(self, 0x20);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0x20;
    else
        allocSize = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
