#include "types/NiPoint3.h"
// name: bsgraphics_CopyVec4ToVec3  // src: GUESS (confidence: low) (copies three 4-byte lanes from a 16-byte-stride source into a 12-byte-stride packed destination; the)
// sub_141018b60 -- copies three 4-byte lanes (offsets 0,4,8) of a 16-byte-stride vector via
// sub_1410193c0(dst, 12, src, 16, flag, 0).
extern "C" void CopyStridedFloats(void*, unsigned int, const void*, unsigned int, unsigned int, const void*);  // 1410193c0
extern "C" void sub_141018b60(char* src /* src: GUESS (high) */, char* dst /* src: GUESS (high) */, int flag /* src: GUESS (low) */) {
    CopyStridedFloats(dst, 0xc, src, 0x10, flag, 0);
    CopyStridedFloats(dst + 4, 0xc, src + 4, 0x10, flag, 0);
    CopyStridedFloats(dst + 8, 0xc, (char*)&((NiPoint3*)src)->z, 0x10, flag, 0);
}
