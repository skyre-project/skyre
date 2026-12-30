// name: hkpSimpleShapePhantom::~hkpSimpleShapePhantom  // src: COMMONLIB (vtable slot 0x0: ~hkpSimpleShapePhantom() override)
// sub_140b52870: flag-driven dispatch on a1 (pre-call sub_140b622c0; TLS-object vcall with 0x1c0 or size from a1+8; or sub_141177a80 when bit2 set); returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkpSimpleShapePhantom.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkpSimpleShapePhantom_dtor_622c0(void* p);  // 140b622c0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b52870(hkpSimpleShapePhantom* self, char flags /* src: GUESS (high) */) {
    hkpSimpleShapePhantom_dtor_622c0(self);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x1C0);
        return self;
    }
    unsigned short sizeField = self->memSizeAndFlags;
    unsigned int allocSize;
    if (sizeField == 0xFFFF)
        allocSize = 0x1C0;
    else
        allocSize = sizeField;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
