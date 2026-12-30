// name: hkxMaterialShaderSet::~hkxMaterialShaderSet  // src: EXE (RTTI: slot 0 of hkxMaterialShaderSet's vtable, the deleting destructor)
// sub_140ca3680: conditional release/dispatch on this-object by flag bits (a2&1, a2&4), TLS-vtable call with size from word at +8.
#include "types/hkxMaterialShaderSet.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkArray_dtor_a35e0(hkxMaterialShaderSet* p);  // 140ca35e0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkxMaterialShaderSet* sub_140ca3680(hkxMaterialShaderSet* self, char flags) {
    hkArray_dtor_a35e0(self);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x20);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSizeAndFlags == 0xFFFF)
        allocSize = 0x20;
    else
        allocSize = memSizeAndFlags;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
