// name: RegisterStaticEntry_e1000  // src: GUESS (confidence: low) (one call passing a global object, a name string, and flag-like constants; no callers or class contex)
#include "global_names.h"  // global names
extern "C" long long sub_1400e1e10();
extern "C" long long hkClass_ctor(void* a, const char* name, void* c, int d, void* e, int f, void* g, int h, void* i, int j, void* k, void* l, int m, int n);  // 140ab1660
extern "C" char DAT_143271ee0[];
extern "C" char DAT_141a153a8[];
extern "C" char DAT_141a13b40[];

extern "C" long long sub_1400e1e10() {
    return hkClass_ctor(hkxEnumItemClass, (const char*)str_hkxEnumItem, 0, 0x10, 0, 0, 0, 0, DAT_141a13b40, 2, 0, 0, 0, 0);
}
