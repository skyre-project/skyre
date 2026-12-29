// name: hkArrayBase<hkpEntity *>::_insertAt  // src: HAVOK_SDK (called from a matched function 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkArrayBase<hkpEntity *>::_insertAt(hkMemoryAllocator &,int,hkpEntity * const *,int))
// sub_140bac640: forwards to sub_140bac6a0 with 4th arg 0 (a4 and a5 go on the stack)
#include "types/hkMemoryAllocator.h"
extern "C" long long hkArrayBase_void_spliceInto(void*, void*, int, int, long long, int);  // 140bac6a0

// fwdwidth fix: retail forwards rcx/rdx untouched (no 32-bit op) into sub_140bac6a0 (mov r14,rcx; mov r10,rdx; [rcx+8]/[rcx+0xc] array size/cap), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140bac640_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140bac640(Opaque_140bac640_a1* self, hkMemoryAllocator* alloc, int index /* src: GUESS (medium) */, long long entities /* src: GUESS (low) */, int numElems) {
    return hkArrayBase_void_spliceInto(self, alloc, index, 0, entities, numElems);
}
