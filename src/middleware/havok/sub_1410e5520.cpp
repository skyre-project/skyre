// name: hkJobThreadPool::~hkJobThreadPool  // src: EXE (RTTI: slot 0 of hkJobThreadPool's vtable, the deleting destructor)
// hkBaseObject scalar deleting dtor: set vptr, optional free via TLS allocator (vfunc +0x10) or sub_141177a80.
#include "types/hkJobThreadPool.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkJobThreadPool* sub_1410e5520(hkJobThreadPool* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize = (w == 0xFFFF) ? 0x10u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
