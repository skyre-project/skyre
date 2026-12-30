// name: hkpMountedBallGun::~hkpMountedBallGun  // src: EXE (RTTI: slot 0 of hkpMountedBallGun's vtable, the deleting destructor)
// sub_140ba8690: pre-step, then bit-2 path calls sub_141177a80, else TLS-object vfunc dispatch; returns a1.
#include "types/hkpBallGun.h"
#include "types/hkpMountedBallGun.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void hkpBallGun_dtor_a70a0(hkpBallGun* a1, unsigned char a2);  // 140ba70a0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpMountedBallGun* sub_140ba8690(hkpMountedBallGun* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (medium) */) {
    hkpBallGun_dtor_a70a0(self, flags);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x80);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0x80;
    else
        allocSize = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
