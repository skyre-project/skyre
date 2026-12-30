// name: hkBinaryPackfileWriter::~hkBinaryPackfileWriter  // src: EXE (RTTI: slot 0 of hkBinaryPackfileWriter's vtable, the deleting destructor)
// sub_140c766b0: flag-driven dispatch on a1 via TLS object vtable slot +0x10; returns a1.
#include "types/hkBinaryPackfileWriter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void hkBinaryPackfileWriter_dtor_75450(void** a);  // 140c75450
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkBinaryPackfileWriter* sub_140c766b0(hkBinaryPackfileWriter* self, char flags) {
    hkBinaryPackfileWriter_dtor_75450((void**)self);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x148);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSizeAndFlags == 0xFFFF)
        allocSize = 0x148;
    else
        allocSize = memSizeAndFlags;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
