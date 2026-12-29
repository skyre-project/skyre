// name: hkArrayBase<hkpBallSocketChainData::ConstraintInfo>::_insertAt  // src: HAVOK_SDK (called from a matched function 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkArrayBase<hkpBallSocketChainData::ConstraintInfo>::_insertAt(hkMemoryAllocator &,int,hkpBallSocketChainData::ConstraintInfo const &))
#include "types/hkpBallSocketChainData__ConstraintInfo.h"
#include "types/hkMemoryAllocator.h"
extern "C" long long hkArrayBase_hkpBallSocketChainData_ConstraintInfo_insertAt_ac680(void*, void*, int, long long, int);  // 140bac680

// fwdwidth fix: retail forwards rcx/rdx/r8/r9 untouched (no 32-bit op) into sub_140bac680 (hkArray array/allocator pointers + 64-bit data), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140bac660_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140bac660(Opaque_140bac660_a1* self, hkMemoryAllocator* alloc, int index /* src: GUESS (medium) */, hkpBallSocketChainData__ConstraintInfo* dataConstraintInfo) {
    return hkArrayBase_hkpBallSocketChainData_ConstraintInfo_insertAt_ac680(self, alloc, index, (long long)dataConstraintInfo, 1);
}
