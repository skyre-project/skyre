// name: BSOffsetAnimationGenerator_RegisterType  // src: GUESS (confidence: medium) (static initializer passing a 0xB0 object size and type/vtable globals to sub_140ab1660; comment says)
// Calls sub_140ab1660 to register the BSOffsetAnimationGenerator type (14 args, 10 on stack).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* a1, void* a2, void* a3, unsigned a4,
                                   void* a5, unsigned a6, void* a7, unsigned a8,
                                   void* a9, unsigned a10, void* a11, void* a12,
                                   unsigned a13, int a14);
extern "C" char DAT_1432666a0[];
extern "C" char DAT_14325d3b0[];
extern "C" char DAT_141a01b30[];
extern "C" char DAT_1419fe860[];
extern "C" char off_1419ff7f0[];

extern "C" long long sub_1400dd560() {
    return hkClass_ctor(DAT_1432666a0, str_BSOffsetAnimationGenerator, hkbGeneratorClass, 0xB0,
                         0, 0, 0, 0,
                         off_1419ff7f0, 0xB, DAT_1419fe860, 0,
                         0, 1);
}
