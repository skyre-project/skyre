// name: hkTagfileWriter::AddDataObjectListener::~AddDataObjectListener  // src: EXE (RTTI: slot 0 of hkTagfileWriter::AddDataObjectListener's vtable, the deleting destructor)
// sub_140c2ba90: hkBaseObject ctor/dtor-style init with TLS-dispatched release
#include "types/hkTagfileWriter__AddDataObjectListener.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkTagfileWriter__AddDataObjectListener* sub_140c2ba90(hkTagfileWriter__AddDataObjectListener* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int blockSize = (w == 0xFFFF) ? 0x10u : (unsigned int)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, blockSize);
    return self;
}
