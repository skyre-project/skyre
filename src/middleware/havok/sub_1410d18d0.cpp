// name: hkbBehaviorGraphInternalStateInfo::~hkbBehaviorGraphInternalStateInfo  // src: EXE (RTTI: slot 0 of hkbBehaviorGraphInternalStateInfo's vtable, the deleting destructor)
// sub_1410d18d0: flag-driven dispatch on TLS-held object (calls vtbl+0x10 with size from a1+8).
#include "types/hkbBehaviorGraphInternalStateInfo.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void hkbBehaviorGraphInternalStateInfo_dtor_d1230(hkbBehaviorGraphInternalStateInfo* p);  // 1410d1230
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbBehaviorGraphInternalStateInfo* sub_1410d18d0(hkbBehaviorGraphInternalStateInfo* self /* src: GUESS (high) */, char freeFlags /* src: GUESS (high) */) {
    hkbBehaviorGraphInternalStateInfo_dtor_d1230(self);
    if ((freeFlags & 1) == 0)
        return self;
    if ((freeFlags & 4) != 0) {
        ((void (*)(__int64, unsigned int))crt_global_delete)((__int64)self, 0x50);
        return self;
    }
    unsigned short rawSize = self->memSizeAndFlags;
    unsigned int allocSize;
    if (rawSize == 0xFFFF)
        allocSize = 0x50;
    else
        allocSize = rawSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((void*)((__int64)self), allocSize);
    return self;
}
