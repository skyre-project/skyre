// name: hkbCharacterSteppedInfo::~hkbCharacterSteppedInfo  // src: EXE (RTTI: slot 0 of hkbCharacterSteppedInfo's vtable, the deleting destructor)
// Resolves this object's TLS-owned vtable dispatch (+0x58 slot, vfunc +0x10) for the given flags; returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbCharacterSteppedInfo.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void hkbCharacterSteppedInfo_dtor_d1520(hkbCharacterSteppedInfo* p);  // 1410d1520
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbCharacterSteppedInfo* sub_1410d1c80(hkbCharacterSteppedInfo* self /* src: GUESS (high) */, char freeFlags /* src: GUESS (high) */) {
    hkbCharacterSteppedInfo_dtor_d1520(self);
    if (!(freeFlags & 1))
        return self;
    if (freeFlags & 4) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x70);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0x70;
    else
        allocSize = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
