// name: hkxSparselyAnimatedEnum::~hkxSparselyAnimatedEnum  // src: EXE (RTTI: slot 0 of hkxSparselyAnimatedEnum's vtable, the deleting destructor)
// sub_140c48ee0: release owned sub-object at +0x30, then conditional free/dispatch via TLS manager (flags a2).
#include "types/hkxSparselyAnimatedInt.h"
#include "types/hkxSparselyAnimatedEnum.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkBaseObject_dtor_480e0(hkxSparselyAnimatedInt* self);  // 140c480e0
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

extern "C" hkxSparselyAnimatedEnum* sub_140c48ee0(hkxSparselyAnimatedEnum* a1, char a2) {
    hkxEnum* v4 = a1->enum_;
    if (v4)
        hkReferencedObject_RemoveReference(v4);
    a1->enum_ = 0;
    hkBaseObject_dtor_480e0(a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(a1, 0x38);
        return a1;
    }
    unsigned short v5 = a1->memSizeAndFlags;
    unsigned int v6;
    if (v5 == 0xFFFF)
        v6 = 0x38;
    else
        v6 = v5;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v6);
    return a1;
}
