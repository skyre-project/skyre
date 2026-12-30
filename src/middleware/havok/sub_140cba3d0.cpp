// name: hkObjectWriter::~hkObjectWriter  // src: EXE (RTTI: slot 0 of hkObjectWriter's vtable, the deleting destructor)
// hkBaseObject vtable set + flag-driven release/dispatch via TLS allocator (sub_140cba3d0)
#include "types/hkObjectWriter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140cba3d0(hkObjectWriter* writerObj /* src: GUESS (high) */, char freeFlags /* src: GUESS (high) */) {
    hkObjectWriter* self = writerObj;
    *(void**)self = hkBaseObject_vftable;
    if ((freeFlags & 1) == 0)
        return writerObj;
    if ((freeFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(writerObj, 0x10);
        return writerObj;
    }
    unsigned short sz = self->memSizeAndFlags;
    unsigned int allocSize;
    if (sz == 0xFFFF)
        allocSize = 0x10;
    else
        allocSize = sz;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(writerObj, allocSize);
    return writerObj;
}
