// name: hkScanReportUtil::alignLeft  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkScanReportUtil::alignLeft(hkOstream &,hkSubString const &,int))
// sub_140ac0b60: call sub_140abb550(a1), then if (a2[2]-a2[0]) < a3 forward a3-(that) to sub_140ac0ad0, else return it.
#include "types/hkOstream.h"
extern "C" void write_hkOstream_hkSubString_const(void* a1, int*);  // 140abb550
extern "C" long long Indent_c0ad0(void* stream, int n);  // 140ac0ad0

extern "C" long long sub_140ac0b60(hkOstream* stream, int* text, int totalSize) {
    write_hkOstream_hkSubString_const(stream, text);
    unsigned int r = text[2] - text[0];
    if ((int)r < totalSize)
        return Indent_c0ad0(stream, totalSize - (int)r);
    return r;
}
