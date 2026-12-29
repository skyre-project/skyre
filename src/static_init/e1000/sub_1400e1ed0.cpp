// name: RegisterHkxEnvironmentRecord  // src: GUESS (confidence: medium) (static initializer passes the "hkxEnvironment" string to sub_140ab1660 with fixed registration args )
// sub_1400e1ed0: calls sub_140ab1660 to register the "hkxEnvironment" record (14 args, returns its result).
#include "global_names.h"  // global names
extern "C" char DAT_143272200[];
extern "C" char str_141a15500[];
extern "C" char DAT_14325acd0[];
extern "C" char desc_141a12e88[];
extern "C" long long hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660

extern "C" long long sub_1400e1ed0() {
    return hkClass_ctor(DAT_143272200, str_hkxEnvironment, hkReferencedObjectClass, 0x20,
                         (void*)0, 0, (void*)0, 0, desc_141a12e88, 1,
                         (void*)0, (void*)0, 0, 1);
}
