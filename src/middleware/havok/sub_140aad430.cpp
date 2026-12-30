// name: hkStringBuf::hkStringBuf  // src: HAVOK_SDK (between matched neighbours of the same object 0.929; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkStringBuf::hkStringBuf(hkStringPtr const &))
// sub_140aad430: init string-like object (inline buffer at +0x10, len=0, flags=0x80000080), then assign from *a2 with low bit cleared; returns this.
#include "types/hkStringBuf.h"

namespace {
// Struct_140aad430_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aad430_a1 {
    unsigned char _pad_0[0x10];
    unsigned char inlineStorage[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140aad430_a1) == 0x18, "Struct_140aad430_a1 layout");
}
extern "C" hkStringBuf* hkStringBuf_assign(hkStringBuf* self, const char* p2);

extern "C" hkStringBuf* sub_140aad430(hkStringBuf* dest /* src: GUESS (high) */, unsigned long long* s /* name src: FO4_PDB */) {
    dest->string.size = 0;
    dest->string.data = ((Struct_140aad430_a1*)dest)->inlineStorage;
    dest->string.capacityAndFlags = (int)0x80000080;
    hkStringBuf_assign(dest, (const char*)(*s & 0xFFFFFFFFFFFFFFFEull));
    return dest;
}
