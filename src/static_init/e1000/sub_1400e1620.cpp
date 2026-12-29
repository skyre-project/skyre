// name: StaticInit_hkAlignSceneToNodeOptions_TypeInfo  // src: GUESS (confidence: medium) (static initializer forwarding a fixed type-info record name string, size 0x28, parent slot to sub_14)
// sub_1400e1620: forwards the hkAlignSceneToNodeOptions type-info record to sub_140ab1660 (14 args).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660
extern "C" char DAT_143271ac0[];
extern "C" char DAT_14325acd0[];
extern "C" char off_141a13d50[];
extern "C" char str_141a150b0[];

extern "C" long long sub_1400e1620(void) {
    return hkClass_ctor(DAT_143271ac0, (const char*)str_hkAlignSceneToNodeOptions, hkReferencedObjectClass, 0x28,
                         0, 0, 0, 0, off_141a13d50, 9, 0, 0, 0, 2);
}
