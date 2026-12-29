// name: hkDataWorldDict::~hkDataWorldDict  // src: LE_MAP (??1hkDataWorldDict@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkDataWorldDict)
// sub_140c5b960: hkDataWorldDict vtable reset; if held ptr set, notify and dispatch via TLS object.
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkDataWorldDict_ObjectTracker_dtor(void* p);  // 140c5cfd0
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a172e0[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140c5b960(void** dict /* src: GUESS (low) */) {
    void* v1 = dict[2];
    *dict = hkDataWorldDict_vftable;
    if (v1) {
        hkDataWorldDict_ObjectTracker_dtor(v1);
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        obj->blockFree(v1, 0xD0);
        *dict = hkBaseObject_vftable;
    } else {
        *dict = hkBaseObject_vftable;
    }
    return (void**)hkBaseObject_vftable;
}
