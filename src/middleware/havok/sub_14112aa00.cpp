// name: hkpMoppSplitter::~hkpMoppSplitter  // src: EXE (RTTI: slot 0 of hkpMoppSplitter's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpMoppSplitter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpMoppSplitter* sub_14112aa00(hkpMoppSplitter* self /* src: GUESS (high) */, unsigned char deleteFlags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if (!(deleteFlags & 1))
        return self;
    if (deleteFlags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize = (w == 0xFFFF) ? 0x10u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    mm->blockFree(self, allocSize);
    return self;
}
