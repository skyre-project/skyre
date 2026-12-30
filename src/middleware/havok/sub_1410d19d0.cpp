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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbCameraShakeEventPayload* sub_1410d19d0(hkbCameraShakeEventPayload* self /* src: GUESS (high) */, char freeFlags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((freeFlags & 1) == 0)
        return self;
    if ((freeFlags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x18);
        return self;
    }
    unsigned short sz = self->memSizeAndFlags;
    unsigned int allocSize;
    if (sz == 0xFFFF)
        allocSize = 0x18;
    else
        allocSize = sz;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
