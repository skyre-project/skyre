// name: hkxScene_RegisterType  // src: GUESS (confidence: medium) (static init passes string "hkxScene", size 0xE0, and type-table globals to a registration call)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" long long hkClass_ctor(void* a, const char* name, void* b, unsigned size,
                                    void* s5, unsigned s6, void* s7, unsigned s8,
                                    void* s9, unsigned s10, void* s11, void* s12,
                                    unsigned s13, int s14);
extern "C" char DAT_143272de0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a13f30[];
extern "C" char DAT_141a12eb0[];

extern "C" long long sub_1400e2a80() {
    return hkClass_ctor(DAT_143272de0, "hkxScene", hkReferencedObjectClass, 0xE0,
                         0, 0, 0, 0,
                         DAT_141a13f30, 0xD, DAT_141a12eb0, 0,
                         0, 1);
}
