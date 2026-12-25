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

extern "C" unsigned CombatPathT_GetDestinationRefsHash(void);  // 1408f0930: CombatPathT_GetDestinationRefsHash
extern "C" unsigned GetCombatPathRequestMultiGoalId(void);  // 1408f0a30: GetCombatPathRequestMultiGoalId
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50: BSCRC32_Hash
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int DAT_143255a04;
extern "C" unsigned DAT_143255a00;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141954448[];

// Thread-safe lazily-initialised static hash (CombatPathT) with TLS-generation fast path.
extern "C" unsigned sub_1408f0160(void) {
    try {
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
        ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
        Struct_1408f0160_threadBlock* threadBlock = (Struct_1408f0160_threadBlock*)tlsBlocks[tlsIndex];  // src: GUESS (medium)
        // Fast path: this thread's generation slot is already current, return the cached hash.
        if (CombatPathT_GetObjectType_f0160_guard <= threadBlock->unk2A08)
            return CombatPathT_GetObjectType_f0160_static_int;
        crt_Init_thread_header(&CombatPathT_GetObjectType_f0160_guard);
        if (CombatPathT_GetObjectType_f0160_guard != -1)
            return CombatPathT_GetObjectType_f0160_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatPathT");  // src: GUESS (low)
        unsigned combined = GetCombatPathRequestMultiGoalId() ^ nameHash;  // src: GUESS (low)
        CombatPathT_GetObjectType_f0160_static_int = combined ^ CombatPathT_GetDestinationRefsHash();
        crt_Init_thread_footer(&CombatPathT_GetObjectType_f0160_guard);
        return CombatPathT_GetObjectType_f0160_static_int;
    } catch (...) {
        throw;
    }
}
