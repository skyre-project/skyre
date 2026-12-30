// name: hkpSimpleContactConstraintData::~hkpSimpleContactConstraintData  // src: HAVOK_SDK (called from a matched function 0.923; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpSimpleContactConstraintData::~hkpSimpleContactConstraintData(void))
// hkpSimpleContactConstraintData teardown: reset members, release via TLS-held vcall, set hkBaseObject vptr.
#include "types/hkMemoryAllocator.h"
#include "types/hkpSimpleContactConstraintAtom.h"
#include "types/hkpSimpleContactConstraintData.h"
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419f6090[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned int);
extern "C" unsigned int GetAllocationBucketSize(unsigned int);  // 140b8cc40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140b7ded0(hkpSimpleContactConstraintData* self) {
    hkpSimpleContactConstraintAtom* atomPtr = self->atom;
    *(void**)self = hkpSimpleContactConstraintData_vftable;
    if (atomPtr) {
        unsigned int allocationBucketSize = GetAllocationBucketSize(atomPtr->sizeOfAllAtoms);
        hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = value->heap;
        obj->blockFree(atomPtr, allocationBucketSize);
    }
    int idCap = self->idMgrA.values.capacityAndFlags;
    self->idMgrA.values.size = 0;
    if (idCap >= 0) {
        char* g = hkContainerHeapAllocator_s_alloc;
        ((hkMemoryAllocator*)g)->bufFree(*(void**)&self->idMgrA, (unsigned int)idCap & 0x3FFFFFFFu);
    }
    *(void**)&self->idMgrA = 0;
    self->idMgrA.values.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
