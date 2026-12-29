#include "global_names.h"
// name: RegisterStaticInitNode  // src: GUESS (confidence: medium) (Pushes DAT_1420c8bb8 onto the head of global list DAT_14325b800; runs as a .CRT$XCU initialiser)
// sub_1400e3a90 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): link the static node DAT_1420c8bb8 in front of the list DAT_14325b800 (DAT_1420c8bc8 = old head)
extern "C" unsigned long long DAT_1420c8bc8;
extern "C" unsigned long long DAT_14325b800;
extern "C" char DAT_1420c8bb8[];

extern "C" void* sub_1400e3a90() {
    DAT_1420c8bc8 = hkSingletonInitList;
    hkSingletonInitList = (unsigned long long)DAT_1420c8bb8;
    return DAT_1420c8bb8;
}
