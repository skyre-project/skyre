// name: hkbLinkedSymbolInfo::~hkbLinkedSymbolInfo  // src: EXE (RTTI: slot 0 of hkbLinkedSymbolInfo's vtable, the deleting destructor)
#include "types/hkbLinkedSymbolInfo.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkbLinkedSymbolInfo_dtor_d15c0(hkbLinkedSymbolInfo*, unsigned int);  // 1410d15c0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

// Conditional release/dispatch of a TLS-bound object; returns a1.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbLinkedSymbolInfo* sub_1410d1d90(hkbLinkedSymbolInfo* self, unsigned int flags) {
    hkbLinkedSymbolInfo_dtor_d15c0(self, flags);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x30);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSizeAndFlags == 0xFFFF)
        allocSize = 0x30;
    else
        allocSize = memSizeAndFlags;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
