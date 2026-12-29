#include "global_names.h"
// name: RegisterStaticInitNode  // src: GUESS (confidence: medium) (CRT$XCU initialiser that pushes DAT_1420bcf20 onto the head of global list DAT_14325b800)
// sub_1400cb000 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): link the static node DAT_1420bcf20 in front of the list DAT_14325b800 (DAT_1420bcf30 = old head)
extern "C" unsigned long long DAT_1420bcf30;
extern "C" unsigned long long DAT_14325b800;
extern "C" char DAT_1420bcf20[];

extern "C" void* sub_1400cb000() {
    DAT_1420bcf30 = hkSingletonInitList;
    hkSingletonInitList = (unsigned long long)DAT_1420bcf20;
    return DAT_1420bcf20;
}
