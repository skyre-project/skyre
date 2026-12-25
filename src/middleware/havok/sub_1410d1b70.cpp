// name: hkbCharacterInfo::~hkbCharacterInfo  // src: EXE (RTTI: slot 0 of hkbCharacterInfo's vtable, the deleting destructor)
// sub_1410d1b70: hkBaseObject ctor; sets vtable, then frees (flag&4) or dispatches via TLS object vtbl+0x10.
#include "types/hkbCharacterInfo.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_1410d1b70(long long a1, char a2) {
    hkbCharacterInfo* self = (hkbCharacterInfo*)a1;
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x20);
        return a1;
    }
    unsigned short v3 = self->memSizeAndFlags;
    unsigned int v4;
    if (v3 == 0xFFFF)
        v4 = 0x20;
    else
        v4 = v3;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, v4);
    return a1;
}
