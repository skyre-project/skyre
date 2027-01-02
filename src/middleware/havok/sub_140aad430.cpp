// name: hkStringBuf::hkStringBuf  // src: HAVOK_SDK (between matched neighbours of the same object 0.929; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkStringBuf::hkStringBuf(hkStringPtr const &))
// sub_140aad430: init string-like object (inline buffer at +0x10, len=0, flags=0x80000080), then assign from *a2 with low bit cleared; returns this.
#include "types/hkStringBuf.h"

extern "C" hkStringBuf* hkStringBuf_assign(hkStringBuf* self, const char* p2);

extern "C" hkStringBuf* sub_140aad430(hkStringBuf* dest /* src: GUESS (high) */, unsigned long long* s /* name src: FO4_PDB */) {
    dest->string.size = 0;
    dest->string.data = dest->string.storage;
    dest->string.capacityAndFlags = (int)0x80000080;
    hkStringBuf_assign(dest, (const char*)(*s & 0xFFFFFFFFFFFFFFFEull));
    return dest;
}
