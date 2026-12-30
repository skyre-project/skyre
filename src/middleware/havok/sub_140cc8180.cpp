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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140cc8180(hkXmlLexAnalyzer* analyzerObj /* src: GUESS (high) */, char freeFlags /* src: GUESS (high) */) {
    hkXmlLexAnalyzer* self = analyzerObj;
    hkParserBuffer_dtor_c08a0(&self->buffer);
    *(void**)self = hkBaseObject_vftable;
    if ((freeFlags & 1) == 0)
        return analyzerObj;
    if ((freeFlags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(analyzerObj, 0x58);
        return analyzerObj;
    }
    unsigned short memSizeRaw = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSizeRaw == 0xFFFF)
        allocSize = 0x58;
    else
        allocSize = memSizeRaw;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(analyzerObj, allocSize);
    return analyzerObj;
}
