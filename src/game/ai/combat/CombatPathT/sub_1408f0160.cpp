// name: CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationRefs>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationRefs@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationRefs@@)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408f0160_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f0160_threadBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408f0160_threadBlock) == 0x2A10, "Struct_1408f0160_threadBlock layout");
}

extern "C" unsigned CombatPathT_GetDestinationRefsHash(void) throw(...);  // 1408f0930: CombatPathT_GetDestinationRefsHash
extern "C" unsigned GetCombatPathRequestMultiGoalId(void) throw(...);  // 1408f0a30: GetCombatPathRequestMultiGoalId
extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50: BSCRC32_Hash
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int DAT_143255a04;
extern "C" unsigned DAT_143255a00;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141954448[];

// Thread-safe lazily-initialised static hash (CombatPathT) with TLS-generation fast path.
extern "C" unsigned sub_1408f0160(void) throw(...) {
    // src: GUESS (medium)
    // src: GUESS (medium)
    // src: GUESS (medium)
    // src: GUESS (low)
    // src: GUESS (low)
    static unsigned id = GetCombatPathRequestMultiGoalId() ^ BSCRC32_Hash("CombatPathT") ^ CombatPathT_GetDestinationRefsHash();
    return id;
}
