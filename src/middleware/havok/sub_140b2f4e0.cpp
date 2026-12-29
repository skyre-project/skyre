// name: hkArrayBase<hkClass *>::_insertAt  // src: HAVOK_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkArrayBase<hkClass *>::_insertAt(hkMemoryAllocator &,int,hkClass * const *,int))
// sub_140b2f4e0: forwards to sub_140b2f500 with the 4th argument fixed to 0.
#include "types/hkMemoryAllocator.h"
extern "C" long long hkArrayBase_hkClass_spliceInto(void*, void*, int, int, long long, int);  // 140b2f500

// fwdwidth fix: retail forwards rcx/rdx untouched (no 32-bit op) into sub_140b2f500 (mov r14,rcx; mov r10,rdx; [rcx+8]/[rcx+0xc] array size/cap), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140b2f4e0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140b2f4e0(Opaque_140b2f4e0_a1* self, hkMemoryAllocator* alloc, int index /* src: GUESS (medium) */, long long a4, int numElems) {
    return hkArrayBase_hkClass_spliceInto(self, alloc, index, 0, a4, numElems);
}
