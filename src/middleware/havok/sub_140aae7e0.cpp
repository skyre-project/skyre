// name: hkStringBuf::pathExtension  // src: FO4_PDB (hkStringBuf::pathExtension, exact hash of the masked bytes, unique on both sides)
// sub_140aae7e0: scan for '.' via sub_140aad8d0; -1 -> sub_140aadce0, else sub_140aae1c0(a1, idx)
#include "types/hkStringBuf.h"
extern "C" int hkStringBuf_lastIndexOf_ad8d0(hkStringBuf* a, char c, int b, int d);  // 140aad8d0
extern "C" void hkStringBuf_chompStart(hkStringBuf* a, int v);  // 140aae1c0
extern "C" void hkStringBuf_clear(hkStringBuf* a);  // 140aadce0

extern "C" void sub_140aae7e0(hkStringBuf* buf /* src: GUESS (medium) */) {
    int v = hkStringBuf_lastIndexOf_ad8d0(buf, (char)0x2e, 0, 0x7fffffff);
    if (v == -1)
        hkStringBuf_clear(buf);
    else
        hkStringBuf_chompStart(buf, v);
}
