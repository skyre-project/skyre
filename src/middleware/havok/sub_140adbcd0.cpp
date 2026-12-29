// name: hkbBindableCollector::`scalar deleting destructor'  // src: LE_MAP (??_GhkbBindableCollector@@UAEPAXI@Z, matched by vtable slot 0x1 of hkbBindableCollector)
// sub_140adbcd0: hkbBindableCollector scalar deleting dtor (vptr store, TLS-allocator free or sub_141177a80 on flag bit 0)
#include "types/hkbBindableCollector.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c1168[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140adbcd0(hkbBindableCollector* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = hkbBindableCollector_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tls->heap;
            obj->blockFree(self, 8);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 8);
    }
    return self;
}
