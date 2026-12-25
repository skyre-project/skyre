// name: RegisterHkxEnumType  // src: GUESS (confidence: medium) (tail-calls a registrar with the "hkxEnum" string and a fixed type-info block, nothing else)
// sub_1400e1da0: tail-calls sub_140ab1660 to register the "hkxEnum" type entry (14 args).
#include "global_names.h"  // global names
extern "C" char DAT_143271f30[];
extern "C" char DAT_14325acd0[];
extern "C" char off_141A13EB8[];
extern "C" long long hkClass_ctor(void* a, const char* name, void* b, int c, void* d, unsigned e, void* f, unsigned g, void* h, int i, void* j, void* k, int l, int m);  // 140ab1660

extern "C" long long sub_1400e1da0(void) {
    return hkClass_ctor(DAT_143271f30, "hkxEnum", hkReferencedObjectClass, 0x20, 0, 0, 0, 0,
                         (void*)off_141A13EB8, 1, 0, 0, 0, 0);
}
