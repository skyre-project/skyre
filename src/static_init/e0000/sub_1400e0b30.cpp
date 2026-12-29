#include "global_names.h"
// name: RegisterStaticInitNode  // src: GUESS (confidence: low) (CRT$XCU initialiser; pushes a static node onto the head of a global list and returns it)
// sub_1400e0b30 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): link the static node DAT_1420c6f58 in front of the list DAT_14325b800 (DAT_1420c6f68 = old head)
extern "C" unsigned long long DAT_1420c6f68;
extern "C" unsigned long long DAT_14325b800;
extern "C" char DAT_1420c6f58[];

extern "C" void* sub_1400e0b30() {
    DAT_1420c6f68 = hkSingletonInitList;
    hkSingletonInitList = (unsigned long long)DAT_1420c6f58;
    return DAT_1420c6f58;
}
