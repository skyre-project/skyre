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

extern "C" hkxSparselyAnimatedInt* sub_140c48f80(hkxSparselyAnimatedInt* a1, char a2) {
    hkBaseObject_dtor_480e0(a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        reinterpret_cast<void (*)(void*, unsigned)>(crt_global_delete)(a1, 0x30);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned v;
    if (w == 0xFFFF)
        v = 0x30;
    else
        v = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v);
    return a1;
}
