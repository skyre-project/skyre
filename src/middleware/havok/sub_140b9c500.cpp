// name: hkpSerializedAgentNnEntry::~hkpSerializedAgentNnEntry  // src: EXE (RTTI: slot 0 of hkpSerializedAgentNnEntry's vtable, the deleting destructor)
// sub_140b9c500: flag-gated dispatch on a[+8] word; forwards to TLS object vtable slot 0x10 or sub_141177a80.
#include "types/hkpSerializedAgentNnEntry.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkpSerializedAgentNnEntry_dtor_a68b0(hkpSerializedAgentNnEntry*, char);  // 140ba68b0
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpSerializedAgentNnEntry* sub_140b9c500(hkpSerializedAgentNnEntry* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    hkpSerializedAgentNnEntry_dtor_a68b0(self, flags);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x170);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0x170;
    else
        allocSize = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
