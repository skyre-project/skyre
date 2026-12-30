// name: hkpListShape::~hkpListShape  // src: COMMONLIB (vtable slot 0x0: ~hkpListShape() override)
// sub_140b40b30: flag-driven dispatch on a1 (pre-call sub_140b40100, then sub_141177a80 or TLS-object vcall); returns a1.
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpListShape.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* hkpListShape_dtor_40100(hkpListShape* self);  // 140b40100
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b40b30(hkpListShape* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    hkpListShape* const self_ = self;
    hkpListShape_dtor_40100(self_);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x90);
        return self;
    }
    unsigned short sizeField = self_->memSizeAndFlags;
    unsigned int allocSize;
    if (sizeField == 0xFFFF)
        allocSize = 0x90;
    else
        allocSize = sizeField;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
