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

extern "C" void* sub_140adbcd0(hkbBindableCollector* a1, char a2) {
    *(void**)a1 = hkbBindableCollector_vftable;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tls->heap;
            obj->blockFree(a1, 8);
            return a1;
        }
        ((void (*)(void*, int))crt_global_delete)(a1, 8);
    }
    return a1;
}
