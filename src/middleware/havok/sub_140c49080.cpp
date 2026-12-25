// name: hkxTextureFile::~hkxTextureFile  // src: EXE (RTTI: slot 0 of hkxTextureFile's vtable, the deleting destructor)
// sub_140c49080: hkBaseObject ctor; sub-member init, vftable store, flag-driven free or TLS-manager dispatch; returns this.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkxTextureFile.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void hkStringPtr_dtor(void*);  // 140aa77d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

extern "C" hkxTextureFile* sub_140c49080(hkxTextureFile* a1, unsigned char flags) {
    hkStringPtr_dtor(&a1->originalFilename);
    hkStringPtr_dtor(&a1->name);
    hkStringPtr_dtor(&a1->filename);
    *(void**)a1 = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return a1;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x28);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int n = (w == 0xFFFF) ? 0x28u : (unsigned int)w;
    hkMemoryRouter* mgr = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* obj = *(void**)mgr->heap;
    (void)obj;
    hkMemoryAllocator* m = mgr->heap;
    m->blockFree(a1, n);
    return a1;
}
