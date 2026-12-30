// name: hkxMaterial::~hkxMaterial  // src: EXE (RTTI: slot 0 of hkxMaterial's vtable, the deleting destructor)
#include "types/hkxMaterial.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void hkxMaterial_dtor_a2ff0(hkxMaterial*);  // 140ca2ff0
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

// Flag-dispatched release/route of object self via TLS-held manager vtable slot +0x10.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkxMaterial* sub_140c48a10(hkxMaterial* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    hkxMaterial_dtor_a2ff0(self);
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(long long, unsigned int))crt_global_delete)((long long)self, 0xB0);
        return self;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int blockBytes;
    if (memSize == 0xFFFF)
        blockBytes = 0xB0;
    else
        blockBytes = memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((void*)((long long)self), blockBytes);
    return self;
}
