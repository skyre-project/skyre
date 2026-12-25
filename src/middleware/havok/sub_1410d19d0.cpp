// name: hkbCameraShakeEventPayload::~hkbCameraShakeEventPayload  // src: EXE (RTTI: slot 0 of hkbCameraShakeEventPayload's vtable, the deleting destructor)
// hkBaseObject scalar deleting dtor: set vptr, optional free (flag&4), else TLS allocator dispatch
#include "types/hkbCameraShakeEventPayload.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkbCameraShakeEventPayload* sub_1410d19d0(hkbCameraShakeEventPayload* a1, char a2) {
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(a1, 0x18);
        return a1;
    }
    unsigned short sz = a1->memSizeAndFlags;
    unsigned int v4;
    if (sz == 0xFFFF)
        v4 = 0x18;
    else
        v4 = sz;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v4);
    return a1;
}
