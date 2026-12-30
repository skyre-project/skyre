// name: hkbBehaviorInfo::~hkbBehaviorInfo  // src: EXE (RTTI: slot 0 of hkbBehaviorInfo's vtable, the deleting destructor)
// Reconstructed sub_1410d1950: flag-driven dispatch via TLS object vtable (returns self).
#include "types/hkbBehaviorInfo.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkbBehaviorInfo_dtor_d1350(hkbBehaviorInfo*, unsigned long long, void*);  // 1410d1350
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbBehaviorInfo* sub_1410d1950(hkbBehaviorInfo* self, unsigned int freeFlags /* src: GUESS (high) */, void* a3, void* unusedArg /* src: GUESS (low) */) {
    (void)a3;
    (void)unusedArg;
    unsigned char flags = freeFlags;
    hkbBehaviorInfo_dtor_d1350(self, 0, a3);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x30);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSizeAndFlags == 0xFFFF)
        allocSize = 0x30;
    else
        allocSize = memSizeAndFlags;
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = tv->heap;
    o->blockFree(self, allocSize);
    return self;
}
