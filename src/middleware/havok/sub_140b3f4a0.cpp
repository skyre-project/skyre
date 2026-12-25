// name: hkpSampledHeightFieldShape::~hkpSampledHeightFieldShape  // src: EXE (RTTI: slot 0 of hkpSampledHeightFieldShape's vtable, the deleting destructor)
// sub_140b3f4a0: flag-driven dispatch via TLS-held object vtable (+0x10) or sub_141177a80.
#include "types/hkpSampledHeightFieldShape.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkBaseObject_dtor_46df0(void** a);  // 140b46df0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

extern "C" hkpSampledHeightFieldShape* sub_140b3f4a0(hkpSampledHeightFieldShape* a1, char a2) {
    hkBaseObject_dtor_46df0((void**)a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned))&crt_global_delete)(a1, 0x70);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned v5;
    if (w == 0xFFFF)
        v5 = 0x70;
    else
        v5 = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v5);
    return a1;
}
