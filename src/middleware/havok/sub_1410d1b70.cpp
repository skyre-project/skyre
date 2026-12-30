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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_1410d1b70(long long objAddr /* src: GUESS (high) */, char freeFlags /* src: GUESS (high) */) {
    hkbCharacterInfo* self = (hkbCharacterInfo*)objAddr;
    *(void**)self = hkBaseObject_vftable;
    if ((freeFlags & 1) == 0)
        return objAddr;
    if ((freeFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x20);
        return objAddr;
    }
    unsigned short rawSize = self->memSizeAndFlags;
    unsigned int allocSize;
    if (rawSize == 0xFFFF)
        allocSize = 0x20;
    else
        allocSize = rawSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return objAddr;
}
