// name: hkpSimpleContactConstraintAtomUtil::expandOne  // src: GUESS (confidence: high) (the library declares it; adds a contact point and moves the atom to a larger block when it is full)
// Adds a contact point with empty properties. A full atom moves to a new block with twice the capacity, and `isReallocated` is set.
#include <intrin.h>
#include "havok_contact_atom.h"
#include "havok_thread_heap.h"

extern "C" hkpSimpleContactConstraintAtom* hkpSimpleContactConstraintAtomUtil_Allocate(int numReserved, int numUserDatasForBodyA, int numUserDatasForBodyB, unsigned short maxNumContactPoints);  // 140b8ca60: allocates
extern "C" void hkpSimpleContactConstraintAtomUtil_CopyContents(hkpSimpleContactConstraintAtom* to, const hkpSimpleContactConstraintAtom* from);  // 140b8cb50: copies
extern "C" int GetAllocationBucketSize(int size);  // 140b8cc40: the size of the heap's block for that many bytes

static __forceinline hkpSimpleContactConstraintAtom* MoveToLargerBlock(hkpSimpleContactConstraintAtom* old) {
    const int numPoints = old->numContactPoints;
    const int maximum = old->maxNumContactPoints;
    const int wanted = 2 * (numPoints > 2 ? numPoints : 2);
    auto* atom = hkpSimpleContactConstraintAtomUtil_Allocate(wanted < maximum ? wanted : maximum, old->numUserDatasForBodyA, old->numUserDatasForBodyB, maximum);
    hkpSimpleContactConstraintAtomUtil_CopyContents(atom, old);
    const int oldBytes = GetAllocationBucketSize(old->sizeOfAllAtoms);
    havok::ThreadRouter()->heap->blockFree(old, oldBytes);
    return atom;
}

extern "C" hkpSimpleContactConstraintAtom* sub_140b8c8b0(hkpSimpleContactConstraintAtom* atom, bool* isReallocated) {
    const int newPoint = atom->numContactPoints;
    if (newPoint >= atom->numReservedContactPoints) {
        atom = MoveToLargerBlock(atom);
        *isReallocated = true;
    }
    atom->numContactPoints = newPoint + 1;
    __stosd((unsigned long*)havok::PropertiesOf(atom, (short)newPoint), 0, atom->contactPointPropertiesStriding / 4);
    return atom;
}
