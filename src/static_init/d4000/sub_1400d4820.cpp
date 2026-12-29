#include "global_names.h"
// name: RegisterStaticListNode  // src: GUESS (confidence: medium) (pushes static node DAT_1420c2770 onto head of global list DAT_14325b800; .CRT$XCU initialiser)
// sub_1400d4820 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): link the static node DAT_1420c2770 in front of the list DAT_14325b800 (DAT_1420c2780 = old head)
extern "C" unsigned long long DAT_1420c2780;
extern "C" unsigned long long DAT_14325b800;
extern "C" char DAT_1420c2770[];

extern "C" void* sub_1400d4820() {
    DAT_1420c2780 = hkSingletonInitList;
    hkSingletonInitList = (unsigned long long)DAT_1420c2770;
    return DAT_1420c2770;
}
