// name: GASString::HashFunction  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared unsigned long GASString::HashFunction(char const *,unsigned __int64))
// sub_140d0a4c0: forwards (a1, a2, 0x1505) to sub_140cfe240 and masks the result to 24 bits.
#include "skd_ints.h"
extern "C" unsigned GString_BernsteinHashFunctionCIS(__int64 a1, __int64 a2, unsigned a3);  // 140cfe240

extern "C" unsigned sub_140d0a4c0(s64 a1, s64 a2) {
    return GString_BernsteinHashFunctionCIS(a1, a2, 0x1505) & 0xFFFFFFu;
}
