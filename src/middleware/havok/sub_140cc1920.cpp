// name: hkXmlStreamParser::~hkXmlStreamParser  // src: EXE (RTTI: slot 0 of hkXmlStreamParser's vtable, the deleting destructor)
// sub_140cc1920: flag-gated init/dispatch on object at a1 (bit0 gate, bit2 alt path), returns a1.
#include "types/hkXmlStreamParser.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkXmlStreamParser_dtor_6e0e0(hkXmlStreamParser*);  // 140c6e0e0
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD);
extern "C" unsigned int DAT_14325a844;

extern "C" hkXmlStreamParser* sub_140cc1920(hkXmlStreamParser* a1, char a2) {
    hkXmlStreamParser_dtor_6e0e0(a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0xB8);
        return a1;
    }
    unsigned short v4 = a1->memSizeAndFlags;
    unsigned int v5;
    if (v4 == 0xFFFF)
        v5 = 0xB8;
    else
        v5 = v4;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((void*)((__int64)a1), v5);
    return a1;
}
