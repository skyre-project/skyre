#include "global_names.h"
// name: RegisterStaticInitNode  // src: GUESS (confidence: medium) (pushes static node DAT_1420d2408 onto front of global list DAT_14325b800 in an XCU initialiser)
// sub_1400ed190 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): link the static node DAT_1420d2408 in front of the list DAT_14325b800 (DAT_1420d2418 = old head)
extern "C" unsigned long long DAT_1420d2418;
extern "C" unsigned long long DAT_14325b800;
extern "C" char DAT_1420d2408[];

extern "C" void* sub_1400ed190() {
    DAT_1420d2418 = hkSingletonInitList;
    hkSingletonInitList = (unsigned long long)DAT_1420d2408;
    return DAT_1420d2408;
}
