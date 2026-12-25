// name: InitHkAlignSceneToNodeOptionsTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with the hkAlignSceneToNodeOptions name, its "!" name, two function pointer)
// sub_1400e1690: registers hkAlignSceneToNodeOptions type-info record (name, !name, 2 fn ptrs, result, size 0x28)
#include "global_names.h"  // global names

namespace {
// Struct_1400e1690_DAT_143271b10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400e1690_DAT_143271b10 {
    char* unk00;                        // 00
    char* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_1400e1690_DAT_143271b10) == 0x30, "Struct_1400e1690_DAT_143271b10 layout");
}
extern "C" void* hkAlignSceneToNodeOptions_getVtable(void);  // 140c495b0
extern "C" void hkAlignSceneToNodeOptions_hkAlignSceneToNodeOptions_IfNotNull(char* a);  // 140c46d90
extern "C" void sub_140c46da0(char* a);
extern "C" char DAT_143271b10[];

extern "C" void* sub_1400e1690(void) {
    void* r = hkAlignSceneToNodeOptions_getVtable();
    *(const char**)&((Struct_1400e1690_DAT_143271b10*)hkAlignSceneToNodeOptionsTypeInfo)->unk00 = "hkAlignSceneToNodeOptions";
    *(const char**)&((Struct_1400e1690_DAT_143271b10*)hkAlignSceneToNodeOptionsTypeInfo)->unk08 = "!hkAlignSceneToNodeOptions";
    ((Struct_1400e1690_DAT_143271b10*)hkAlignSceneToNodeOptionsTypeInfo)->unk10 = (void*)hkAlignSceneToNodeOptions_hkAlignSceneToNodeOptions_IfNotNull;
    ((Struct_1400e1690_DAT_143271b10*)hkAlignSceneToNodeOptionsTypeInfo)->unk18 = (void*)sub_140c46da0;
    ((Struct_1400e1690_DAT_143271b10*)hkAlignSceneToNodeOptionsTypeInfo)->unk20 = r;
    ((Struct_1400e1690_DAT_143271b10*)hkAlignSceneToNodeOptionsTypeInfo)->unk28 = 0x28;
    return r;
}
