// name: hkStringBuf::pathBasename  // src: FO4_PDB (hkStringBuf::pathBasename, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aae4d0: find max of two char-index lookups ('/' and '\\'); if >= 0, call sub_140aae1c0(self, max+1)
#include "types/hkStringBuf.h"
extern "C" void hkStringBuf_chompStart(hkStringBuf* self, int idx);  // 140aae1c0
extern "C" int hkStringBuf_lastIndexOf_ad8d0(hkStringBuf* self, char c, int start, int limit);  // 140aad8d0

extern "C" void sub_140aae4d0(hkStringBuf* self) {
    int lastSlash = hkStringBuf_lastIndexOf_ad8d0(self, '/', 0, 0x7fffffff);
    int lastBackslash = hkStringBuf_lastIndexOf_ad8d0(self, '\\', 0, 0x7fffffff);
    if (lastBackslash > lastSlash)
        lastSlash = lastBackslash;
    if (lastSlash >= 0)
        hkStringBuf_chompStart(self, lastSlash + 1);
}
