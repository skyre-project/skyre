// name: hkpWorldLinearCaster::~hkpWorldLinearCaster  // src: COMMONLIB (vtable slot 0x0: ~hkpWorldLinearCaster() override = default)
// hkpBroadPhaseCastCollector deleting dtor: set vtable, conditionally free (TLS allocator or sub_141177a80), return this.
#include "types/hkpWorldLinearCaster.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419f4ef8[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" void* sub_140b5cd50(hkpWorldLinearCaster* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)self = hkpBroadPhaseCastCollector_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tv->heap;
            obj->blockFree(self, 0xC0);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xC0);
    }
    return self;
}
