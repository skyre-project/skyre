#include "global_names.h"
// name: RegisterHkxSparselyAnimatedEnumType  // src: GUESS (confidence: medium) (Static initializer passes the hkxSparselyAnimatedEnum name string and a 0x38 size to the registratio)
// Registers hkxSparselyAnimatedEnum type info via sub_140ab1660 (14-arg registration call).
extern "C" long long hkClass_ctor(void* cls, const char* name, void* parent, int size,
                                   void* a5, int a6, void* a7, int a8, void* a9,
                                   int a10, void* a11, void* a12, int a13, int a14);
extern "C" char DAT_141a153e0[];
extern "C" char DAT_141a13ee0[];
extern "C" char DAT_143271fb0[];
extern "C" char DAT_143272030[];

extern "C" long long sub_1400e2cf0(void) {
    return hkClass_ctor((void*)DAT_143271fb0, (const char*)str_hkxSparselyAnimatedEnum,
                         (void*)DAT_143272030, 0x38,
                         (void*)0, 0, (void*)0, 0, (void*)DAT_141a13ee0,
                         1, (void*)0, (void*)0, 0, 1);
}
