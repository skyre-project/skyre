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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpSampledHeightFieldShape* sub_140b3f4a0(hkpSampledHeightFieldShape* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    hkBaseObject_dtor_46df0((void**)self);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned))&crt_global_delete)(self, 0x70);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned allocSize;
    if (w == 0xFFFF)
        allocSize = 0x70;
    else
        allocSize = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
