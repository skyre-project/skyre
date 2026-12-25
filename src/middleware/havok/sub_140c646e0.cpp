// name: hkDataArrayNative::~hkDataArrayNative  // src: EXE (RTTI: slot 0 of hkDataArrayNative's vtable, the deleting destructor)
// hkDataRefCounted ctor: set vtable, optional free (flag&4) or TLS-allocator release (flag&1)
#include "types/hkDataRefCounted.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a173a0[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkDataRefCounted* sub_140c646e0(hkDataRefCounted* a1, char a2) {
    *(void**)a1 = hkDataRefCounted_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if (a2 & 4) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)a1, 0x40);
        return a1;
    }
    unsigned short w = a1->memSize;
    unsigned int v4 = (w == 0xFFFF) ? 0x40u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v4);
    return a1;
}
