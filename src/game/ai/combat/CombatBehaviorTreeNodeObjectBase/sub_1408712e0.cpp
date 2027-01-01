// name: CombatBehaviorTreeValueNode<unsigned int>::GetClassType  // src: FO4_PDB (CombatBehaviorTreeValueNode<unsigned int>::GetClassType, grow rv6 G1)
// sub_1408712e0: lazy TLS-guarded init of CombatBehaviorTreeValueNode name string; returns &CombatValueNodeUIntName().
#include "combat_value_node_names.h"
#include <string.h>
#include <intrin.h>

extern "C" char DAT_14369a280[];
extern "C" char DAT_142136fc0[];
extern "C" char* crt_std_type_info_name(char* a, char* b);  // 1415a9810
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(void* a, void* b);  // 140eb1250
extern "C" bool BSFixedString_IsEmpty(const char* a);  // 140eb1270

namespace {
struct Tmp {
    char* p;
    ~Tmp() { BSFixedString_Release(this); }
};
}

extern "C" long long* sub_1408712e0(void) {
    // Per-thread guard: re-run the init when the static's guard slot is stale.
    if (BSFixedString_IsEmpty((char*)&CombatValueNodeUIntName())) {
        char nameBuf[280];  // src: GUESS (medium) (assembled display name buffer)
        strcpy(nameBuf, "CombatBehaviorTreeValueNode - ");
        memset(&nameBuf[0x1F], 0, 0xE5);
        const char* suffix = crt_std_type_info_name(g_CombatBehaviorTreeValueNode_unsigned_int_data, g_CombatBehaviorTreeValueNode_unsigned_int_GetClassType_data);  // src: GUESS (medium) (appended suffix text)
        strcat_s(nameBuf, 0x104, suffix);
        Tmp tmpStr;  // src: GUESS (low) (temporary string holder, destroyed at scope end)
        char** fixedStr = (char**)BSFixedString_ctor_b0f90(&tmpStr, nameBuf);  // src: GUESS (medium) (BSFixedString result)
        BSFixedString_MoveAssign(&CombatValueNodeUIntName(), fixedStr);
    }
    return (long long*)&CombatValueNodeUIntName();
}
