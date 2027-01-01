// name: hkbClipGeneratorInternalState::~hkbClipGeneratorInternalState  // src: EXE (RTTI: slot 0 of hkbClipGeneratorInternalState's vtable, the deleting destructor)
// hkBaseObject-style release: free owned buffer, reset header, dispatch via TLS manager (sub_140ae23e0)
#include "types/hkbClipGeneratorInternalState.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbClipGeneratorInternalState* sub_140ae23e0(hkbClipGeneratorInternalState* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    int capacity = self->echos.capacityAndFlags;
    self->echos.size = 0;
    if (capacity >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->echos.data, ((unsigned int)capacity & 0x3fffffffu) << 4);
    }
    self->echos.data = 0;
    self->echos.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x70);
    return self;
}
