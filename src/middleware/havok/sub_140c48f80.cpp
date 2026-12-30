// name: hkxSparselyAnimatedInt::~hkxSparselyAnimatedInt  // src: EXE (RTTI: slot 0 of hkxSparselyAnimatedInt's vtable, the deleting destructor)
// sub_140c48f80: flag-gated dispatch: sub_140c480e0(this); if bit0 set, bit2 -> sub_141177a80(this,0x30), else TLS vtable call slot 0x10 with size (0xFFFF->0x30).
#include "types/hkxSparselyAnimatedInt.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkBaseObject_dtor_480e0(hkxSparselyAnimatedInt* p);  // 140c480e0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

extern "C" hkxSparselyAnimatedInt* sub_140c48f80(hkxSparselyAnimatedInt* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    hkBaseObject_dtor_480e0(self);
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        reinterpret_cast<void (*)(void*, unsigned)>(crt_global_delete)(self, 0x30);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned v;
    if (w == 0xFFFF)
        v = 0x30;
    else
        v = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, v);
    return self;
}
