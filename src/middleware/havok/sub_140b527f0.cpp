// name: hkpShapePhantom::~hkpShapePhantom  // src: COMMONLIB (vtable slot 0x0: ~hkpShapePhantom() override)
// sub_140b527f0: flag-driven dispatch on a1; TLS-held vtable call (slot +0x10) or sub_141177a80 fallback; returns a1.
#include "types/hkpShapePhantom.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkpPhantom_dtor_6f4f0(void* p);  // 140b6f4f0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpShapePhantom* sub_140b527f0(hkpShapePhantom* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    hkpPhantom_dtor_6f4f0(self);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x1a0);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize = (w == 0xFFFF) ? 0x1a0u : (unsigned int)w;
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    obj->blockFree(self, allocSize);
    return self;
}
