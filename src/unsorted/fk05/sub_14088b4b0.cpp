// name: CombatBehaviorTreeValueNode<float>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeValueNode@M@@UBEABVBSFixedString@@XZ, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_14088b4b0: CombatBehaviorTreeValueNode static type-name BSFixedString getter
#include "combat_value_node_names.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names


extern "C" char DAT_142136fd8[];
extern "C" char DAT_14369a280[];

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(void* a, void* b);  // 140eb1250
extern "C" bool BSFixedString_IsEmpty(const char* a);  // 140eb1270
extern "C" const char* crt_std_type_info_name(void* ti, void* node);  // 1415a9810

namespace {
struct TempStr {
    char* p;
    __forceinline TempStr(const char* s) { BSFixedString_ctor_b0f90(&p, s); }
    __forceinline ~TempStr() { BSFixedString_Release(&p); }
};
}

extern "C" void* sub_14088b4b0() {
    if (BSFixedString_IsEmpty((char*)&CombatValueNodeFloatName())) {
        char buf[260] = "CombatBehaviorTreeValueNode - ";
        const char* name = crt_std_type_info_name(g_CombatBehaviorTreeValueNode_GetNodeTypeName_data, g_CombatBehaviorTreeValueNode_unsigned_int_GetClassType_data);
        strcat_s(buf, 0x104, name);
        TempStr tmp(buf);
        BSFixedString_MoveAssign(&CombatValueNodeFloatName(), &tmp);
    }
    return &CombatValueNodeFloatName();
}
