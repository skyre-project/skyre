// name: Register_hkaBone_Type  // src: GUESS (confidence: medium) (static init tail-calls a registrar with the "hkaBone" name string and a 0x10 size, a type-registrati)
// sub_1400dee70: tail-returns sub_140ab1660(&DAT_143270440, "hkaBone", 0, 0x10, 0, 0, 0, 0, &DAT_141a0afa0, 2, 0, 0, 0, 0).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* a, const char* b, void*, int d, long long e, int f, long long g, long long h, void* i, int j, long long k, long long l, int m, int n);  // 140ab1660
extern "C" char DAT_143270440[];
extern "C" char DAT_141a0c190[];
extern "C" char DAT_141a0afa0[];

extern "C" long long sub_1400dee70() {
    return hkClass_ctor(hkaBoneClass, DAT_141a0c190, 0, 0x10, 0, 0, 0, 0, DAT_141a0afa0, 2, 0, 0, 0, 0);
}
