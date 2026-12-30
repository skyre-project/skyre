// name: hkTagfileReader::~hkTagfileReader  // src: EXE (RTTI: slot 0 of hkTagfileReader's vtable, the deleting destructor)
// sub_140c2bc10: hkBaseObject ctor/dtor-flag path; sets vptr, optional free via sub_141177a80, else TLS-dispatched vcall.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkTagfileReader.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c2bc10(hkTagfileReader* reader /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    hkTagfileReader* self = reader;
    *(char**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return reader;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))&crt_global_delete)(reader, 0x10);
        return reader;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int blockSize = (w == 0xFFFF) ? 0x10u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(reader, blockSize);
    return reader;
}
