#include "global_names.h"
// name: RegisterStaticListNode  // src: GUESS (confidence: low) (CRT XCU initialiser; saves old list head into node field, then makes node the new head)
// sub_1400cafe0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): link the static node DAT_1420bcf00 in front of the list DAT_14325b800 (DAT_1420bcf10 = old head)
extern "C" unsigned long long DAT_1420bcf10;
extern "C" unsigned long long DAT_14325b800;
extern "C" char DAT_1420bcf00[];

extern "C" void* sub_1400cafe0() {
    DAT_1420bcf10 = hkSingletonInitList;
    hkSingletonInitList = (unsigned long long)DAT_1420bcf00;
    return DAT_1420bcf00;
}
