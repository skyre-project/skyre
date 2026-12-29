#include "global_names.h"
// name: RegisterStaticInitNode  // src: GUESS (confidence: medium) (pushes DAT_1420bcde0 onto global list head DAT_14325b800, saving the old head as next)
// sub_1400caf20 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): link the static node DAT_1420bcde0 in front of the list DAT_14325b800 (DAT_1420bcdf0 = old head)
extern "C" unsigned long long DAT_1420bcdf0;
extern "C" unsigned long long DAT_14325b800;
extern "C" char DAT_1420bcde0[];

extern "C" void* sub_1400caf20() {
    DAT_1420bcdf0 = hkSingletonInitList;
    hkSingletonInitList = (unsigned long long)DAT_1420bcde0;
    return DAT_1420bcde0;
}
