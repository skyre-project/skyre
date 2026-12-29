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

extern "C" hkpMountedBallGun* sub_140ba8690(hkpMountedBallGun* a1, unsigned char flags /* src: GUESS (medium) */) {
    hkpBallGun_dtor_a70a0(a1, flags);
    if ((flags & 1) == 0)
        return a1;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x80);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v7;
    if (w == 0xFFFF)
        v7 = 0x80;
    else
        v7 = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v7);
    return a1;
}
