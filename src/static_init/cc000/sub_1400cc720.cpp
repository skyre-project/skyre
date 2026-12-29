#include "global_names.h"
// name: RegisterStaticListNode  // src: GUESS (confidence: low) (static initialiser; saves old list head, stores node as new head, returns node)
// sub_1400cc720 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): link the static node DAT_1420be0b8 in front of the list DAT_14325b800 (DAT_1420be0c8 = old head)
extern "C" unsigned long long DAT_1420be0c8;
extern "C" unsigned long long DAT_14325b800;
extern "C" char DAT_1420be0b8[];

extern "C" void* sub_1400cc720() {
    DAT_1420be0c8 = hkSingletonInitList;
    hkSingletonInitList = (unsigned long long)DAT_1420be0b8;
    return DAT_1420be0b8;
}
