// name: hkTraceStream::~hkTraceStream  // src: EXE (RTTI: slot 0 of hkTraceStream's vtable, the deleting destructor)
// hkBaseObject-style ctor/dtor helper: release owned buffer, set vtable, free self via TLS allocator if flagged.
#include "types/hkTraceStream.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c281a0(hkTraceStream* trace /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    hkTraceStream* self = trace;
    int v2 = self->titles.capacityAndFlags;
    self->titles.size = 0;
    if (v2 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->titles.data, ((unsigned int)v2 & 0x3fffffffu) << 5);
    }
    self->titles.data = 0;
    self->titles.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return trace;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(trace, 0x30);
        return trace;
    }
    unsigned short storedSize = self->memSizeAndFlags;
    unsigned int blockSize = (storedSize == 0xFFFF) ? 0x30u : (unsigned int)storedSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(trace, blockSize);
    return trace;
}
