// name: hkArrayBase<hkxAttribute>::_insertAt  // src: HAVOK_SDK (called from a matched function 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkArrayBase<hkxAttribute>::_insertAt(hkMemoryAllocator &,int,hkxAttribute const *,int))
// sub_140cc71f0: thunk that calls sub_140cc7210 with a zero fourth argument.
#include "types/hkxAttribute.h"
#include "types/hkMemoryAllocator.h"
extern "C" long long hkArrayUtil_SpliceInto_16(void*, void*, int, int, long long, int);  // 140cc7210

// fwdwidth fix: retail forwards rcx/rdx untouched (no 32-bit op) into sub_140cc7210 (mov r14,rcx; mov r10,rdx; [rcx+8]/[rcx+0xc] array size/cap), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140cc71f0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140cc71f0(Opaque_140cc71f0_a1* self, hkMemoryAllocator* alloc, int startIndex /* src: GUESS (medium) */, hkxAttribute* attribute, int numElems) {
    return hkArrayUtil_SpliceInto_16(self, alloc, startIndex, 0, (long long)attribute, numElems);
}
