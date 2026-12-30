// name: hkDefaultBuiltinTypeRegistry::~hkDefaultBuiltinTypeRegistry  // src: EXE (RTTI: slot 0 of hkDefaultBuiltinTypeRegistry's vtable, the deleting destructor)
// sub_140b2e680: hkBaseObject ctor with flag-driven free/TLS-allocator dispatch; returns this.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkDefaultBuiltinTypeRegistry.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkDefaultBuiltinTypeRegistry* sub_140b2e680(hkDefaultBuiltinTypeRegistry* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if (flags & 4) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short sizeField = self->memSizeAndFlags;
    unsigned int allocSize;
    if (sizeField == 0xFFFF)
        allocSize = 0x10;
    else
        allocSize = sizeField;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
