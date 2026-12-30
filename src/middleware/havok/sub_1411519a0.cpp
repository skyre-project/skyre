// name: hkgpTriangulatorBase::~hkgpTriangulatorBase  // src: EXE (RTTI: slot 0 of hkgpTriangulatorBase's vtable, the deleting destructor)
// sub_1411519a0: hkBaseObject scalar deleting dtor (vptr reset, flag-driven free via TLS allocator)
#include "types/hkgpTriangulatorBase.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkgpTriangulatorBase* sub_1411519a0(hkgpTriangulatorBase* triBase /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *(void**)triBase = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return triBase;
    if ((flags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(triBase, 0x10);
        return triBase;
    }
    unsigned short w = triBase->memSizeAndFlags;
    unsigned int blockSize = (w == 0xFFFF) ? 0x10u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(triBase, blockSize);
    return triBase;
}
