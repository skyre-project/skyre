// name: hkArrayBase<hkVector4f>::_insertAt  // src: HAVOK_SDK (called from a matched function 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkArrayBase<hkVector4>::_insertAt(hkMemoryAllocator &,int,hkVector4 const *,int))
#include "types/hkMemoryAllocator.h"
#include "types/_hk.h"
extern "C" __int64 hkArrayBase_hkVector4f_spliceInto(void*, void*, int, int, __int64, int);  // 140c3c220

// fwdwidth fix: retail forwards rcx/rdx untouched (no 32-bit op) into sub_140c3c220 (mov r14,rcx; mov r10,rdx; [rcx+8]/[rcx+0xc] array size/cap), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140c3c200_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" __int64 sub_140c3c200(Opaque_140c3c200_a1* self, hkMemoryAllocator* alloc, int index /* src: GUESS (medium) */, clib::hkVector4f* src /* src: GUESS (medium) */, int numElems) {
    return hkArrayBase_hkVector4f_spliceInto(self, alloc, index, 0, (__int64)src, numElems);
}
