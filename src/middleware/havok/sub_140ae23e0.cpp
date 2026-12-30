// name: hkbClipGeneratorInternalState::~hkbClipGeneratorInternalState  // src: EXE (RTTI: slot 0 of hkbClipGeneratorInternalState's vtable, the deleting destructor)
// hkBaseObject-style release: free owned buffer, reset header, dispatch via TLS manager (sub_140ae23e0)
#include "types/hkbClipGeneratorInternalState.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbClipGeneratorInternalState* sub_140ae23e0(hkbClipGeneratorInternalState* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    int capacity = self->echos.capacityAndFlags;
    self->echos.size = 0;
    if (capacity >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->echos.data, ((unsigned int)capacity & 0x3fffffffu) << 4);
    }
    self->echos.data = 0;
    self->echos.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x70);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize = (w == 0xFFFF) ? 0x70u : (unsigned int)w;
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    obj->blockFree(self, allocSize);
    return self;
}
