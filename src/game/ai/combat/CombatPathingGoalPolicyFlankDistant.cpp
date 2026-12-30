// CombatPathingGoalPolicyFlankDistant: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingGoalPolicyFlankDistant.h
#include "types/CombatPathingGoalPolicyFlankDistant.h"
#include "types/BGSLoadGameBuffer.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_14089d930_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089d930_threadData {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14089d930_threadData) == 0x2A10, "Struct_14089d930_threadData layout");
}
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143255088;
extern "C" int DAT_143255084;

// sub_14089b6a0  name: CombatPathingGoalPolicyFlankDistant::LoadGame  // src: FO4_PDB (?LoadGame@CombatPathingGoalPolicyFlankDistant@@QEAAXPEAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 4.0)
// sub_14089b6a0: copies three fields (12, 12, 4 bytes) from a2 into a1 at offsets 0x0, 0xC, 0x18 via sub_140637e70.
void CombatPathingGoalPolicyFlankDistant::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14089b6a0);
    char* self /* src: GUESS (high) */ = (char*)this;
    stream->LoadDataEndian(self, 12);
    stream->LoadDataEndian(self + 0xC, 12);
    stream->LoadDataEndian(self + 0x18, 4);
}

// sub_14089d930  name: CombatPathingGoalPolicyFlankDistant::GetClassType  // src: LE_MAP (?GetClassType@CombatPathingGoalPolicyFlankDistant@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// static
int CombatPathingGoalPolicyFlankDistant::GetClassType() {
    SKD_FN(14089d930);
    try {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) per-thread slot index
        ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS array base
        Struct_14089d930_threadData* threadData = (Struct_14089d930_threadData*)tlsBlocks[tlsSlot];  // src: GUESS (low) per-thread data block
        if (CombatPathingGoalPolicyFlankDistant_GetClassType_guard <= threadData->initThreadEpoch)
            return CombatPathingGoalPolicyFlankDistant_GetClassType_static_int;
        crt_Init_thread_header(&CombatPathingGoalPolicyFlankDistant_GetClassType_guard);
        if (CombatPathingGoalPolicyFlankDistant_GetClassType_guard != -1)
            return CombatPathingGoalPolicyFlankDistant_GetClassType_static_int;
        unsigned flankDistant = 0;  // src: GUESS (medium) value read from the named setting
        BSCRC32_GenerateCRC_e2240(&flankDistant, "CombatPathingGoalPolicyFlankDistant", 0);
        CombatPathingGoalPolicyFlankDistant_GetClassType_static_int = flankDistant;
        crt_Init_thread_footer(&CombatPathingGoalPolicyFlankDistant_GetClassType_guard);
        return CombatPathingGoalPolicyFlankDistant_GetClassType_static_int;
    } catch (...) {
        throw;
    }
}
