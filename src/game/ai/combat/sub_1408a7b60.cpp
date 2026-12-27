// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@)
// sub_1408a7b60: TLS-generation-checked once-initialised cached hash (returns DAT_14325519c).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408a7b60_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a7b60_threadBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408a7b60_threadBlock) == 0x2A10, "Struct_1408a7b60_threadBlock layout");
}

extern "C" int DAT_1432551a0;
extern "C" unsigned DAT_14325519c;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141954428[];

extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void) throw(...);  // 140861130
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode) throw(...);  // 140ce2240
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
// Known name: CombatPathingGoalPolicyFindHideCover_StaticInit
extern "C" int CombatPathingGoalPolicyFindHideCover_StaticInit(void) throw(...);  // 1408a7d40

namespace {
inline unsigned HashTypeName_8a7b60(const char* name) {
    unsigned hash = 0;
    BSCRC32_GenerateCRC_e2240(&hash, name, 0);
    return hash;
}
// the class type id: the name's hash combined with the ids of the goal policy and the search policy
inline unsigned ComputeRequestTypeId_8a7b60() {
    const unsigned nameHash = HashTypeName_8a7b60(str_CombatPathingRequestGeneric);
    return CombatPathingGoalPolicyFindHideCover_StaticInit() ^ CombatNavmeshSearch_GetSearchPolicy() ^ nameHash;
}
}

// body: MUDCRAB (unmapped/support/Obj8a7b60.cpp)
extern "C" unsigned sub_1408a7b60(void) throw(...) {
    static const unsigned id = ComputeRequestTypeId_8a7b60();
    return id;
}
