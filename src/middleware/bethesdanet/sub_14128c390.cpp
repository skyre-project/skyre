// name: bnet::Logger::Start  // src: GUESS (confidence: medium) (Calls bnet_std::Functional::operator=_Move on a fixed table, fills 10 dwords at DAT_1420d4ff0 with a2, sets a flag byte)
// Calls sub_14128b700 on a fixed table, fills 10 dwords at DAT_1420d4ff0 with a2, sets a flag byte.
#include "global_names.h"  // global names

namespace {
// Struct_14128c390_DAT_1420d4ff0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14128c390_DAT_1420d4ff0 {
    int unk00;                          // 00
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    int unk10;                          // 10
    int unk14;                          // 14
    int unk18;                          // 18
    int unk1C;                          // 1C
    int unk20;                          // 20
    int unk24;                          // 24
};
static_assert(sizeof(Struct_14128c390_DAT_1420d4ff0) == 0x28, "Struct_14128c390_DAT_1420d4ff0 layout");
}
extern "C" void* bnet_std_Functional_assign_Move(void* table, void* other);  // 14128b700
extern "C" char DAT_143351380[];
extern "C" char DAT_1420d4ff0[];
extern "C" char DAT_143351350[];

extern "C" void* sub_14128c390(void* other /* src: GUESS (medium) */, int level /* src: GUESS (medium) */) {
    void* result = bnet_std_Functional_assign_Move(g_bnet_Logger_pCallback, other);
    ((Struct_14128c390_DAT_1420d4ff0*)g_bnet_LogCategoryLevels)->unk00 = level;
    ((Struct_14128c390_DAT_1420d4ff0*)g_bnet_LogCategoryLevels)->unk04 = level;
    ((Struct_14128c390_DAT_1420d4ff0*)g_bnet_LogCategoryLevels)->unk08 = level;
    ((Struct_14128c390_DAT_1420d4ff0*)g_bnet_LogCategoryLevels)->unk0C = level;
    ((Struct_14128c390_DAT_1420d4ff0*)g_bnet_LogCategoryLevels)->unk10 = level;
    ((Struct_14128c390_DAT_1420d4ff0*)g_bnet_LogCategoryLevels)->unk14 = level;
    ((Struct_14128c390_DAT_1420d4ff0*)g_bnet_LogCategoryLevels)->unk18 = level;
    ((Struct_14128c390_DAT_1420d4ff0*)g_bnet_LogCategoryLevels)->unk1C = level;
    ((Struct_14128c390_DAT_1420d4ff0*)g_bnet_LogCategoryLevels)->unk20 = level;
    ((Struct_14128c390_DAT_1420d4ff0*)g_bnet_LogCategoryLevels)->unk24 = level;
    *(unsigned char*)g_bnet_Logger_Start_flag = 1;
    return result;
}
