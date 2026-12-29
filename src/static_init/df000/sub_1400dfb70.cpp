#include "global_names.h"
// name: RegisterStaticInitNode  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser; pushes static node DAT_1420c65d0 onto head of global list DAT_14325b800)
// sub_1400dfb70 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): link the static node DAT_1420c65d0 in front of the list DAT_14325b800 (DAT_1420c65e0 = old head)
extern "C" unsigned long long DAT_1420c65e0;
extern "C" unsigned long long DAT_14325b800;
extern "C" char DAT_1420c65d0[];

extern "C" void* sub_1400dfb70() {
    DAT_1420c65e0 = hkSingletonInitList;
    hkSingletonInitList = (unsigned long long)DAT_1420c65d0;
    return DAT_1420c65d0;
}
