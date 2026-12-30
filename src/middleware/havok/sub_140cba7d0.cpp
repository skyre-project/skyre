// name: hkMemoryStreamReader::~hkMemoryStreamReader  // src: EXE (RTTI: slot 0 of hkMemoryStreamReader's vtable, the deleting destructor)
// sub_140cba7d0: flag-driven dispatch on a1 via TLS object vtable slot 0x10; returns a1.
#include "types/hkMemoryStreamReader.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void* hkMemoryStreamReader_dtor_ba570(void* p);  // 140cba570
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkMemoryStreamReader* sub_140cba7d0(hkMemoryStreamReader* readerObj /* src: GUESS (high) */, char freeFlags /* src: GUESS (high) */) {
    hkMemoryStreamReader_dtor_ba570(readerObj);
    if ((freeFlags & 1) == 0)
        return readerObj;
    if ((freeFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(readerObj, 0x28);
        return readerObj;
    }
    unsigned short w = readerObj->memSizeAndFlags;
    unsigned int allocSize = (w == 0xFFFF) ? 0x28u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(readerObj, allocSize);
    return readerObj;
}
