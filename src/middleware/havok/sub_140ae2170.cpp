// name: hkbBoolVariableSequencedData::~hkbBoolVariableSequencedData  // src: EXE (RTTI: slot 0 of hkbBoolVariableSequencedData's vtable, the deleting destructor)
// Resets an hkBaseObject-style buffer: frees heap storage via the global allocator, sets vtable, and dispatches to the TLS-held manager when flags require.
#include "types/hkbBoolVariableSequencedData.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbBoolVariableSequencedData* sub_140ae2170(hkbBoolVariableSequencedData* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    int n = self->samples.capacityAndFlags;
    self->samples.size = 0;
    if (n >= 0) {
        unsigned sz = ((unsigned)n & 0x3fffffffu) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->samples.data, sz);
    }
    self->samples.data = 0;
    self->samples.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x28u);
        return self;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned allocSize = (memSize == 0xFFFF) ? 0x28u : (unsigned)memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
