// name: hkbNamedStringEventPayload::~hkbNamedStringEventPayload  // src: EXE (RTTI: slot 0 of hkbNamedStringEventPayload's vtable, the deleting destructor)
// sub_140ae49b0: hkBaseObject init; sets vtable, conditionally releases via TLS allocator vcall.
#include "types/hkbNamedStringEventPayload.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned int);
extern "C" void hkStringPtr_dtor(void*);  // 140aa77d0
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkbNamedStringEventPayload* sub_140ae49b0(hkbNamedStringEventPayload* a1, char a2) {
    hkStringPtr_dtor(&a1->data);
    hkStringPtr_dtor(&a1->name);
    *(void**)a1 = hkBaseObject_vftable;
    if (!(a2 & 1))
        return a1;
    if (a2 & 4) {
        ((void (*)(void*, int))crt_global_delete)(a1, 0x20);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int n;
    if (w == 0xFFFF)
        n = 0x20;
    else
        n = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, n);
    return a1;
}
