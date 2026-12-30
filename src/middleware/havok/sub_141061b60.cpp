// name: hkaRagdollRaycastInterface::~hkaRagdollRaycastInterface  // src: EXE (RTTI: slot 0 of hkaRagdollRaycastInterface's vtable, the deleting destructor)
// Scalar deleting dtor for hkaRagdollRaycastInterface: set vptr, free via TLS allocator or sub_141177a80 when flag bit0 set.
#include "types/hkaRagdollRaycastInterface.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a7ebd0[];
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141061b60(hkaRagdollRaycastInterface* self, unsigned char freeFlags /* src: GUESS (medium) */) {
    try {
        *(void**)self = hkaRagdollRaycastInterface_vftable;
        if (freeFlags & 1) {
            if (!(freeFlags & 4)) {
                hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                hkMemoryAllocator* allocator = tls->heap;
                allocator->blockFree(self, 8);
                return self;
            }
            ((void (*)(void*, int))crt_global_delete)(self, 8);
        }
        return self;
    } catch (...) {
        throw;
    }
}
