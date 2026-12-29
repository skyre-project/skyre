// name: RegisterHkxTextureFileClass  // src: GUESS (confidence: medium) (static init passes the "hkxTextureFile" string and a 0x28 size to a registration call)
// sub_1400e2f60: returns sub_140ab1660(&DAT_143272670, "hkxTextureFile", &DAT_14325acd0, 0x28, 0, 0, 0, 0, &DAT_141a14230, 3, 0, 0, 0, 1).
#include "global_names.h"  // global names
extern "C" char DAT_143272670[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a14230[];
extern "C" char DAT_141a157b0[];
extern "C" long long hkClass_ctor(void* a, const char* b, void* c, unsigned d, void* e, int f, void* g, int h, void* i, int j, void* k, void* l, int m, int n);  // 140ab1660

extern "C" long long sub_1400e2f60() {
    return hkClass_ctor(DAT_143272670, (const char*)str_hkxTextureFile, hkReferencedObjectClass, 0x28, (void*)0, 0, (void*)0, 0, DAT_141a14230, 3, (void*)0, (void*)0, 0, 1);
}
