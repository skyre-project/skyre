// name: hkArrayBase<hkTrackerScanSnapshot::Block const *>::_insertAt  // src: HAVOK_SDK (called from a matched function 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkArrayBase<hkTrackerScanSnapshot::Block const *>::_insertAt(hkMemoryAllocator &,int,hkTrackerScanSnapshot::Block const * const *,int))
// sub_140ac1eb0: thunk forwarding to sub_140ac1ed0 with a literal 0 as the 4th argument.
#include "types/hkMemoryAllocator.h"
extern "C" __int64 hkArrayBase_hkTrackerScanSnapshot_Block_const_spliceInto_c1ed0(void*, void*, int, __int64, __int64, int);  // 140ac1ed0

// fwdwidth fix: retail forwards rcx/rdx untouched (no 32-bit op) into sub_140ac1ed0 (mov r14,rcx; mov r10,rdx; [rcx+8]/[rcx+0xc] array size/cap), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140ac1eb0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" __int64 sub_140ac1eb0(Opaque_140ac1eb0_a1* self, hkMemoryAllocator* alloc, int index /* src: GUESS (medium) */, __int64 a4, int numElems) {
    return hkArrayBase_hkTrackerScanSnapshot_Block_const_spliceInto_c1ed0(self, alloc, index, 0, a4, numElems);
}
