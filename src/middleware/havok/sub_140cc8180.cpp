// name: hkXmlLexAnalyzer::~hkXmlLexAnalyzer  // src: EXE (RTTI: slot 0 of hkXmlLexAnalyzer's vtable, the deleting destructor)
// hkBaseObject dtor/free path: base dtor, vptr set, optional free via TLS memory manager.
#include "types/hkXmlLexAnalyzer.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkParserBuffer_dtor_c08a0(void* p);  // 140cc08a0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);

extern "C" void* sub_140cc8180(hkXmlLexAnalyzer* a1, char a2) {
    hkXmlLexAnalyzer* self = a1;
    hkParserBuffer_dtor_c08a0(&self->buffer);
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(a1, 0x58);
        return a1;
    }
    unsigned short v4 = self->memSizeAndFlags;
    unsigned int v5;
    if (v4 == 0xFFFF)
        v5 = 0x58;
    else
        v5 = v4;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(a1, v5);
    return a1;
}
