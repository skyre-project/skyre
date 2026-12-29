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

extern "C" void* sub_140b5cd50(hkpWorldLinearCaster* a1, char a2) {
    *(void**)a1 = hkpBroadPhaseCastCollector_vftable;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tv->heap;
            obj->blockFree(a1, 0xC0);
            return a1;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0xC0);
    }
    return a1;
}
