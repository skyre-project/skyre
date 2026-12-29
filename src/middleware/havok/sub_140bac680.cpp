// name: hkArrayBase<hkpBallSocketChainData::ConstraintInfo>::_insertAt  // src: HAVOK_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkArrayBase<hkpBallSocketChainData::ConstraintInfo>::_insertAt(hkMemoryAllocator &,int,hkpBallSocketChainData::ConstraintInfo const *,int))
// sub_140bac680: forwards (a1,a2,a3,0,a4,a5) to sub_140bac770 and returns its result.
#include "types/hkpBallSocketChainData__ConstraintInfo.h"
#include "types/hkMemoryAllocator.h"
extern "C" long long hkArray_Splice(void*, void*, int, int, long long, int);  // 140bac770

// fwdwidth fix: retail forwards rcx/rdx untouched (no 32-bit op) into sub_140bac770 (mov r14,rcx; mov r10,rdx; [rcx+8]/[rcx+0xc] array size/cap), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140bac680_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140bac680(Opaque_140bac680_a1* self, hkMemoryAllocator* alloc, int index /* src: GUESS (medium) */, hkpBallSocketChainData__ConstraintInfo* dataConstraintInfo, int numElems) {
    return hkArray_Splice(self, alloc, index, 0, (long long)dataConstraintInfo, numElems);
}
