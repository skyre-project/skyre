// name: hkpSimpleContactConstraintAtomUtil::optimizeCapacity  // src: HAVOK_SDK (called from a matched function 0.856; the same name in the 2010.2.0-r1 x86 libraries; declared static hkpSimpleContactConstraintAtom * hkpSimpleContactConstraintAtomUtil::optimizeCapacity(hkpSimpleContactConstraintAtom *,int,hkPadSpu<hkBool> &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b8c9b0: bounds-checked allocate/init of a sub-object, notify TLS-held manager via vtable, set out flag.
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpSimpleContactConstraintAtom.h"
#include "types/Struct_140b7d010.h"
#include "global_names.h"  // global names
extern "C" Struct_140b7d010* hkpSimpleContactConstraintAtomUtil_Allocate(unsigned int, unsigned int, unsigned int, unsigned short);  // 140b8ca60
extern "C" void hkpSimpleContactConstraintAtomUtil_CopyContents(void*, hkpSimpleContactConstraintAtom*);  // 140b8cb50
extern "C" unsigned int GetAllocationBucketSize(unsigned int);  // 140b8cc40
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

extern "C" hkpSimpleContactConstraintAtom* sub_140b8c9b0(hkpSimpleContactConstraintAtom* oldAtom_mightGetDeallocated, int numFreeElemsLeft, unsigned char* atomReallocated) {
    int numReservedContactPoints = oldAtom_mightGetDeallocated->numReservedContactPoints;
    if (2 * (numFreeElemsLeft + oldAtom_mightGetDeallocated->numContactPoints) > numReservedContactPoints)
        return oldAtom_mightGetDeallocated;
    Struct_140b7d010* result = hkpSimpleContactConstraintAtomUtil_Allocate((unsigned int)numReservedContactPoints >> 1, oldAtom_mightGetDeallocated->numUserDatasForBodyA, oldAtom_mightGetDeallocated->numUserDatasForBodyB, oldAtom_mightGetDeallocated->maxNumContactPoints);
    hkpSimpleContactConstraintAtomUtil_CopyContents(result, oldAtom_mightGetDeallocated);
    unsigned int allocationBucketSize = GetAllocationBucketSize(oldAtom_mightGetDeallocated->sizeOfAllAtoms);
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Value->heap->blockFree(oldAtom_mightGetDeallocated, allocationBucketSize);
    *atomReallocated = 1;
    return (hkpSimpleContactConstraintAtom*)result;
}
