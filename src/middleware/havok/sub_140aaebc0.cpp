// name: hkArrayBase<char>::_insertAt  // src: HAVOK_SDK (called from a matched function 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkArrayBase<char>::_insertAt(hkMemoryAllocator &,int,char const *,int))
// sub_140aaebc0 -- arg-forwarding stub: 4th arg (r9) goes to callee's 5th slot, callee's 4th is 0, 5th stack arg goes to callee's 6th.
#include "types/hkMemoryAllocator.h"
extern "C" void hkArrayBase_char_spliceInto(void*, void*, void*, int, void*, unsigned int);  // 140aaebe0

struct Opaque_140aaebc0_a;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140aaebc0_c;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140aaebc0_d;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140aaebc0(Opaque_140aaebc0_a* a, hkMemoryAllocator* b, Opaque_140aaebc0_c* c, Opaque_140aaebc0_d* d, unsigned int e) {
    hkArrayBase_char_spliceInto(a, b, c, 0, d, e);
}
