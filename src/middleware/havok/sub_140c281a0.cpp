// name: hkTraceStream::~hkTraceStream  // src: EXE (RTTI: slot 0 of hkTraceStream's vtable, the deleting destructor)
// hkBaseObject-style ctor/dtor helper: release owned buffer, set vtable, free self via TLS allocator if flagged.
#include "types/hkTraceStream.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c281a0(hkTraceStream* trace /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkTraceStream* self = trace;
    int v2 = self->titles.capacityAndFlags;
    self->titles.size = 0;
    if (v2 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->titles.data, ((unsigned int)v2 & 0x3fffffffu) << 5);
    }
    self->titles.data = 0;
    self->titles.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(trace, deleteFlags, 0x30);
    return trace;
}
