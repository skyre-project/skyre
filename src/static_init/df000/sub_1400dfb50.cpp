#include "global_names.h"
// name: RegisterStaticInitNode  // src: GUESS (confidence: medium) (CRT XCU initialiser that pushes DAT_1420c65b0 onto the head of global list DAT_14325b800, saving the)
// sub_1400dfb50 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): link the static node DAT_1420c65b0 in front of the list DAT_14325b800 (DAT_1420c65c0 = old head)
extern "C" unsigned long long DAT_1420c65c0;
extern "C" unsigned long long DAT_14325b800;
extern "C" char DAT_1420c65b0[];

extern "C" void* sub_1400dfb50() {
    DAT_1420c65c0 = hkSingletonInitList;
    hkSingletonInitList = (unsigned long long)DAT_1420c65b0;
    return DAT_1420c65b0;
}
