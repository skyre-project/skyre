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

extern "C" hkbNamedStringEventPayload* sub_140ae49b0(hkbNamedStringEventPayload* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    hkStringPtr_dtor(&self->data);
    hkStringPtr_dtor(&self->name);
    *(void**)self = hkBaseObject_vftable;
    if (!(deleteFlags & 1))
        return self;
    if (deleteFlags & 4) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x20);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int n;
    if (w == 0xFFFF)
        n = 0x20;
    else
        n = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, n);
    return self;
}
