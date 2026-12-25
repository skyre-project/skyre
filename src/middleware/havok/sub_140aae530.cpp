// name: hkStringBuf::pathDirname  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667, 2 matched callees agree; declared void hkStringBuf::pathDirname(void))
// Cuts the text off at the last slash of either kind. Without one nothing is left.
#include "types/hkStringBuf.h"

extern "C" int hkStringBuf_lastIndexOf_ad8d0(hkStringBuf* self, char wanted, int start, int end);  // 140aad8d0: hkStringBuf::lastIndexOf
extern "C" void hkStringBuf_slice(hkStringBuf* self, int start, int length);  // 140aae290: hkStringBuf::slice
extern "C" void hkStringBuf_clear(hkStringBuf* self);  // 140aadce0: hkStringBuf::clear

extern "C" void sub_140aae530(hkStringBuf* self) {
    constexpr int kToTheEnd = 0x7FFFFFFF;
    const int slash = hkStringBuf_lastIndexOf_ad8d0(self, '/', 0, kToTheEnd);
    const int backslash = hkStringBuf_lastIndexOf_ad8d0(self, '\\', 0, kToTheEnd);
    const int last = backslash > slash ? backslash : slash;
    if (last < 0)
        hkStringBuf_clear(self);
    else
        hkStringBuf_slice(self, 0, last);
}
