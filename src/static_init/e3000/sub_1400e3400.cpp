// name: hkxVertexFloatDataChannel_RegisterType  // src: GUESS (confidence: medium) (static initializer passes the string "hkxVertexFloatDataChannel" and a size of 0x28 to sub_140ab1660)
// sub_1400e3400: registers the hkxVertexFloatDataChannel type record via sub_140ab1660.
#include "global_names.h"  // global names
extern "C" char DAT_143272870[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a13320[];
extern "C" char DAT_1420c7ee0[];
extern "C" long long hkClass_ctor(void*, const char*, void*, int, long long, int, void*, int, void*, int, long long, long long, int, int);  // 140ab1660

extern "C" long long sub_1400e3400(void) {
    return hkClass_ctor(DAT_143272870, "hkxVertexFloatDataChannel", hkReferencedObjectClass, 0x28, 0, 0,
                         DAT_141a13320, 1, DAT_1420c7ee0, 2, 0, 0, 0, 1);
}
