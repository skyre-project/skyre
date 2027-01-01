// name: hkbMirroredSkeletonInfo::~hkbMirroredSkeletonInfo  // src: EXE (RTTI: slot 0 of hkbMirroredSkeletonInfo's vtable, the deleting destructor)
#include "types/hkbMirroredSkeletonInfo.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbMirroredSkeletonInfo* sub_140ae43b0(hkbMirroredSkeletonInfo* self, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    int capacity = self->bonePairMap.capacityAndFlags;
    self->bonePairMap.size = 0;
    if (capacity >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->bonePairMap.data, 2u * ((unsigned int)capacity & 0x3FFFFFFFu));
    }
    self->bonePairMap.data = 0;
    self->bonePairMap.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x30);
    return self;
}
