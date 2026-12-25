// name: hkaAnimation_RegisterType  // src: GUESS (confidence: medium) (passes the "hkaAnimation" name string and 0x38 size to sub_140ab1660, tail-returns its result)
// sub_1400dead0: registers the "hkaAnimation" type record via sub_140ab1660 (14-arg call, tail-returns its result).
#include "global_names.h"  // global names
extern "C" char DAT_14326fec0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a0ab70[];
extern "C" char DAT_1420c5d80[];
extern "C" long long hkClass_ctor(void* a, const char* name, void* b, unsigned sz, void* c0, unsigned c1, void* vt, unsigned c2, void* d, unsigned c3, void* e, void* f, unsigned g, unsigned h);  // 140ab1660

extern "C" long long sub_1400dead0(void) {
    return hkClass_ctor(DAT_14326fec0, "hkaAnimation", hkReferencedObjectClass, 0x38, 0, 0, DAT_141a0ab70, 1, DAT_1420c5d80, 6, 0, 0, 0, 1);
}
