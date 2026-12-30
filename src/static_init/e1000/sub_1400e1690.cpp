// name: InitHkAlignSceneToNodeOptionsTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with the hkAlignSceneToNodeOptions name, its "!" name, two function pointer)
// sub_1400e1690: registers hkAlignSceneToNodeOptions type-info record (name, !name, 2 fn ptrs, result, size 0x28)
#include "global_names.h"  // global names

namespace {
// Struct_1400e1690_DAT_143271b10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400e1690_DAT_143271b10 {
    char* className;                        // 00  src: GUESS (medium)
    char* scopedName;                        // 08  src: GUESS (medium)
    void* finishFunction;                        // 10  src: GUESS (medium)
    void* cleanupFunction;                        // 18  src: GUESS (medium)
    void* unk20;                        // 20
    long long classSize;                    // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1400e1690_DAT_143271b10) == 0x30, "Struct_1400e1690_DAT_143271b10 layout");
}
extern "C" void* hkAlignSceneToNodeOptions_getVtable(void);  // 140c495b0
extern "C" void hkAlignSceneToNodeOptions_hkAlignSceneToNodeOptions_IfNotNull(char* a);  // 140c46d90
extern "C" void sub_140c46da0(char* a);
extern "C" char DAT_143271b10[];

extern "C" void* sub_1400e1690(void) {
    void* r = hkAlignSceneToNodeOptions_getVtable();
    *(const char**)&((Struct_1400e1690_DAT_143271b10*)hkAlignSceneToNodeOptionsTypeInfo)->className = "hkAlignSceneToNodeOptions";
    *(const char**)&((Struct_1400e1690_DAT_143271b10*)hkAlignSceneToNodeOptionsTypeInfo)->scopedName = "!hkAlignSceneToNodeOptions";
    ((Struct_1400e1690_DAT_143271b10*)hkAlignSceneToNodeOptionsTypeInfo)->finishFunction = (void*)hkAlignSceneToNodeOptions_hkAlignSceneToNodeOptions_IfNotNull;
    ((Struct_1400e1690_DAT_143271b10*)hkAlignSceneToNodeOptionsTypeInfo)->cleanupFunction = (void*)sub_140c46da0;
    ((Struct_1400e1690_DAT_143271b10*)hkAlignSceneToNodeOptionsTypeInfo)->unk20 = r;
    ((Struct_1400e1690_DAT_143271b10*)hkAlignSceneToNodeOptionsTypeInfo)->classSize = 0x28;
    return r;
}
