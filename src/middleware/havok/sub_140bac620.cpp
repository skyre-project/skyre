// name: hkArrayBase<hkpEntity *>::_insertAt  // src: HAVOK_SDK (called from a matched function 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkArrayBase<hkpEntity *>::_insertAt(hkMemoryAllocator &,int,hkpEntity * const &))
// sub_140bac620: forwards (a1..a4) to sub_140bac640 with a fifth argument of 1.
#include "types/hkMemoryAllocator.h"
extern "C" long long hkArrayBase_hkpEntity_insertAt_ac640(void*, hkMemoryAllocator*, int, long long, int);  // 140bac640

// fwdwidth fix: retail forwards rcx/rdx/r8/r9 untouched (no 32-bit op) into sub_140bac640 (hkArray array/allocator pointers + 64-bit data), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140bac620_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140bac620(Opaque_140bac620_a1* self, hkMemoryAllocator* alloc, int index /* src: GUESS (medium) */, long long entity /* src: GUESS (low) */) {
    return hkArrayBase_hkpEntity_insertAt_ac640(self, alloc, index, entity, 1);
}
