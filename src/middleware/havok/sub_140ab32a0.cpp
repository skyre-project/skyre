// name: hkArrayBase<hkStackTracer::CallTree::Node>::_insertAt  // src: HAVOK_SDK (called from a matched function 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkArrayBase<hkStackTracer::CallTree::Node>::_insertAt(hkMemoryAllocator &,int,hkStackTracer::CallTree::Node const *,int))
// sub_140ab32a0: forwards (a1,a2,a3,0,a4,a5) to sub_140ab32c0 and returns its result.
#include "types/hkStackTracer__CallTree__Node.h"
#include "types/hkMemoryAllocator.h"
extern "C" __int64 hkArrayBase_hkStackTracer_CallTree_Node_spliceInto(void*, void*, int, int, __int64, int);  // 140ab32c0

// fwdwidth fix: retail forwards rcx/rdx untouched (no 32-bit op) into sub_140ab32c0 (mov r14,rcx; mov r10,rdx; [rcx+8]/[rcx+0xc] array size/cap), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140ab32a0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" __int64 sub_140ab32a0(Opaque_140ab32a0_a1* self, hkMemoryAllocator* alloc, int idx /* src: GUESS (medium) */, hkStackTracer__CallTree__Node* callTreeNode, int numElems) {
    return hkArrayBase_hkStackTracer_CallTree_Node_spliceInto(self, alloc, idx, 0, (__int64)callTreeNode, numElems);
}
