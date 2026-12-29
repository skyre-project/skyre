#include "global_names.h"
// name: RegisterStaticNode  // src: GUESS (confidence: medium) (pushes DAT_1420be0d8 onto the head of global list DAT_14325b800, saving the old head; runs as a .CRT)
// sub_1400cc740 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): link the static node DAT_1420be0d8 in front of the list DAT_14325b800 (DAT_1420be0e8 = old head)
extern "C" unsigned long long DAT_1420be0e8;
extern "C" unsigned long long DAT_14325b800;
extern "C" char DAT_1420be0d8[];

extern "C" void* sub_1400cc740() {
    DAT_1420be0e8 = hkSingletonInitList;
    hkSingletonInitList = (unsigned long long)DAT_1420be0d8;
    return DAT_1420be0d8;
}
