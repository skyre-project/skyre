// name: hkbCharacterAddedInfo::~hkbCharacterAddedInfo_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbCharacterAddedInfo::~hkbCharacterAddedInfo; frees its arrays, destroys its strings and sets the vtable back)
// sub_1410d1400: hkBaseObject-style teardown; frees buffer via allocator vtbl[4], runs 3 member dtors, sets vptr.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbCharacterAddedInfo.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" void hkStringPtr_dtor(void*);  // 140aa77d0

extern "C" void** sub_1410d1400(hkbCharacterAddedInfo* self) {
    unsigned int capacityAndFlags = self->poseModelSpace.capacityAndFlags;
    self->poseModelSpace.size = 0;
    if ((int)capacityAndFlags >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->poseModelSpace.data,
                                                                                                                                          0x30 * (capacityAndFlags & 0x3FFFFFFFu));
    }
    self->poseModelSpace.data = 0;
    self->poseModelSpace.capacityAndFlags = 0x80000000u;
    hkStringPtr_dtor(&self->fullPathToProject);
    hkStringPtr_dtor(&self->templateName);
    hkStringPtr_dtor(&self->instanceName);
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
