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

extern "C" hkpSerializedAgentNnEntry* sub_140b9c500(hkpSerializedAgentNnEntry* a1, char a2) {
    hkpSerializedAgentNnEntry_dtor_a68b0(a1, a2);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x170);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v5;
    if (w == 0xFFFF)
        v5 = 0x170;
    else
        v5 = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v5);
    return a1;
}
