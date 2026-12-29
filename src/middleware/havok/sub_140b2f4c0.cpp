// name: hkArrayBase<hkClass *>::_insertAt  // src: HAVOK_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkArrayBase<hkClass *>::_insertAt(hkMemoryAllocator &,int,hkClass * const &))
// sub_140b2f4c0: thunk forwarding (a1..a4) to sub_140b2f4e0 with a fifth stack argument of 1.
#include "types/hkMemoryAllocator.h"
extern "C" long long hkArrayBase_hkClass_insertAt_2f4e0(void*, hkMemoryAllocator*, int, long long, int);  // 140b2f4e0

// fwdwidth fix: retail forwards rcx/rdx/r8/r9 untouched (no 32-bit op) into sub_140b2f4e0 (hkArray array/allocator pointers + 64-bit data), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140b2f4c0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140b2f4c0(Opaque_140b2f4c0_a1* self, hkMemoryAllocator* alloc, int index /* src: GUESS (medium) */, long long a4) {
    return hkArrayBase_hkClass_insertAt_2f4e0(self, alloc, index, a4, 1);
}
