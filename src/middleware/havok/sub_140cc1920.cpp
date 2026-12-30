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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkXmlStreamParser* sub_140cc1920(hkXmlStreamParser* parserObj /* src: GUESS (high) */, char freeFlags /* src: GUESS (high) */) {
    hkXmlStreamParser_dtor_6e0e0(parserObj);
    if ((freeFlags & 1) == 0)
        return parserObj;
    if ((freeFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(parserObj, 0xB8);
        return parserObj;
    }
    unsigned short memSizeRaw = parserObj->memSizeAndFlags;
    unsigned int allocSize;
    if (memSizeRaw == 0xFFFF)
        allocSize = 0xB8;
    else
        allocSize = memSizeRaw;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((void*)((__int64)parserObj), allocSize);
    return parserObj;
}
