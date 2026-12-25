// name: hkArrayBase<hkpAgentNnSector *>::_insertAt  // src: HAVOK_SDK (called from a matched function 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkArrayBase<hkpAgentNnSector *>::_insertAt(hkMemoryAllocator &,int,hkpAgentNnSector * const *,int))
// sub_140c07540 -- forwards to sub_140c07560(a,b,c,0,d,e) (same shape as sub_140ad1fe0).
#include "types/hkMemoryAllocator.h"
extern "C" void hkArrayBase_hkpAgentNnSector_spliceInto(void* a, hkMemoryAllocator* b, void* c, int z, void* d, unsigned int e);  // 140c07560

struct Opaque_140c07540_a;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c07540_c;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c07540_d;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c07540(Opaque_140c07540_a* a, hkMemoryAllocator* b, Opaque_140c07540_c* c, Opaque_140c07540_d* d, unsigned int e) {
    hkArrayBase_hkpAgentNnSector_spliceInto(a, b, c, 0, d, e);
}
