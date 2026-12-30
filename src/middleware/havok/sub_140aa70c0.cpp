// name: hkErrStream::~hkErrStream  // src: EXE (RTTI: slot 0 of hkErrStream's vtable, the deleting destructor)
// sub_140aa70c0: flag-driven release/dispatch on self via TLS-held allocator vtable
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkErrStream.h"
#include "global_names.h"  // global names
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkErrStream* sub_140aa70c0(hkErrStream* self, char flags) {
    hkOstream_dtor_aeed0((void**)self);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x18);
        return self;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize = (memSize == 0xFFFF) ? 0x18u : (unsigned int)memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
