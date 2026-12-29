#include "global_names.h"
// name: RegisterStaticListNode  // src: GUESS (confidence: medium) (CRT XCU initialiser; saves old head, stores DAT_1420c8be0 as new list head, returns node)
// sub_1400e3ab0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): link the static node DAT_1420c8be0 in front of the list DAT_14325b800 (DAT_1420c8bf0 = old head)
extern "C" unsigned long long DAT_1420c8bf0;
extern "C" unsigned long long DAT_14325b800;
extern "C" char DAT_1420c8be0[];

extern "C" void* sub_1400e3ab0() {
    DAT_1420c8bf0 = hkSingletonInitList;
    hkSingletonInitList = (unsigned long long)DAT_1420c8be0;
    return DAT_1420c8be0;
}
