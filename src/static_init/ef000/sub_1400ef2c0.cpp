#include "global_names.h"
// name: RegisterStaticInitNode  // src: GUESS (confidence: medium) (pushes DAT_1420d2f38 onto head of global list DAT_14325b800, saving old head; CRT XCU initialiser)
// sub_1400ef2c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): link the static node DAT_1420d2f38 in front of the list DAT_14325b800 (DAT_1420d2f48 = old head)
extern "C" unsigned long long DAT_1420d2f48;
extern "C" unsigned long long DAT_14325b800;
extern "C" char DAT_1420d2f38[];

extern "C" void* sub_1400ef2c0() {
    DAT_1420d2f48 = hkSingletonInitList;
    hkSingletonInitList = (unsigned long long)DAT_1420d2f38;
    return DAT_1420d2f38;
}
