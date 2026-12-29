// CombatPathingGoalPolicyRetreat: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingGoalPolicyRetreat.h
#include "types/CombatPathingGoalPolicyRetreat.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <xmmintrin.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" int DAT_143254ed8;
extern "C" int DAT_143254ed4;
extern "C" unsigned DAT_14369a278;
extern "C" void* BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned elementSize, unsigned a5);
namespace {
}

// sub_140889a80  name: CombatPathingGoalPolicyRetreat::GetClassType  // src: LE_MAP (?GetClassType@CombatPathingGoalPolicyRetreat@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// sub_140889a80: TLS-gated static init; caches sub_140ce2240("CombatPathingGoalPolicyRetreat") in DAT_143254ed4.
// static
int CombatPathingGoalPolicyRetreat::GetClassType() {
    SKD_FN(140889a80);
    try {
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) (TLS slot index global)
        char* tlsBlock = ((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium) (per-thread block from TEB->ThreadLocalStoragePointer)
        unsigned long long tlsOffset = 0x2a08;  // src: GUESS (medium) (fixed offset inside the TLS block)
        int tlsValue = *(int*)(tlsBlock + tlsOffset);  // src: GUESS (medium) (per-thread generation value)
        if (CombatPathingGoalPolicyRetreat_GetClassType_guard <= tlsValue)
            return CombatPathingGoalPolicyRetreat_GetClassType_static_int;
        crt_Init_thread_header(&CombatPathingGoalPolicyRetreat_GetClassType_guard);
        if (CombatPathingGoalPolicyRetreat_GetClassType_guard != -1)
            return CombatPathingGoalPolicyRetreat_GetClassType_static_int;
        unsigned policyId = 0;  // src: GUESS (high) (out parameter of sub_140ce2240)
        BSCRC32_GenerateCRC_e2240(&policyId, "CombatPathingGoalPolicyRetreat", 0);
        CombatPathingGoalPolicyRetreat_GetClassType_static_int = policyId;
        crt_Init_thread_footer(&CombatPathingGoalPolicyRetreat_GetClassType_guard);
        return CombatPathingGoalPolicyRetreat_GetClassType_static_int;
    } catch (...) {
        throw;
    }
}

// sub_1408ee630  name: CombatPathingGoalPolicyRetreat::IsGoal  // src: LE_MAP (?IsGoal@CombatPathingGoalPolicyRetreat@@QAE_NABUBSFastNavmeshTriLocation@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408ee630: sphere vs point distance-squared check (distSq >= r^2)
bool CombatPathingGoalPolicyRetreat::IsGoal(const float* candidate /* src: GUESS (medium) */) {
    SKD_FN(1408ee630);
    const float* sphere = (const float*)this;
    float dx = sphere[0] - candidate[4];
    float dy = sphere[1] - candidate[5];
    float dz = sphere[2] - candidate[6];
    float r = sphere[3];
    return (dy * dy + dx * dx + dz * dz) >= (r * r);
}

// sub_1408ee680  name: CombatPathingGoalPolicyRetreat::GetHeuristic  // src: LE_MAP (?GetHeuristic@CombatPathingGoalPolicyRetreat@@QAEMABUBSFastNavmeshTriLocation@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408ee680: sphere test for a combat search -- a1 = {center x, y, z, radius}, a2 = candidate (position at
// +0x10): returns radius - distance when the point is inside the sphere (dist^2 < radius^2), else 0.
// Retail: subss / mulss in the order x (a2+0x10 - a1), z (a2+0x18 - a1+8), y (a2+0x14 - a1+4); sum = (y^2 + x^2) + z^2;
// `comiss xmm2,r^2; xorps xmm0,xmm0; jnc ret`; `sqrtss xmm0,xmm2; subss xmm1,xmm0`.
float CombatPathingGoalPolicyRetreat::GetHeuristic(const float* candidate /* src: GUESS (medium) */) {
    SKD_FN(1408ee680);
    const float* sphere /* src: GUESS (medium) */ = (const float*)this;  // src: GUESS (confidence: low) (read off the code: candidate -> const float*)
    float dx = candidate[4] - sphere[0];  // src: GUESS (medium)
    float dz = candidate[6] - sphere[2];  // src: GUESS (medium)
    float dy = candidate[5] - sphere[1];  // src: GUESS (medium)
    float distSq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
    float r = sphere[3];  // src: GUESS (medium)
    if (distSq < r * r)
        return r - _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
    return 0.0f;
}

// sub_1408ee6e0  name: CombatPathingGoalPolicyRetreat::SaveGame  // src: LE_MAP (?SaveGame@CombatPathingGoalPolicyRetreat@@QBEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408ee6e0: copies 12 bytes from a1 into a2, then 4 bytes from a1+0xC into a2; returns a2 result of second copy.
void* CombatPathingGoalPolicyRetreat::SaveGame(BGSSaveGameBuffer* dst /* src: GUESS (medium) */) {
    SKD_FN(1408ee6e0);
    char* src /* src: GUESS (medium) */ = (char*)this;
    // Copy the 12-byte leading block, then the 4-byte field that follows it.
    BGSSaveGameBuffer_SaveDataEndian(dst, src, 12u, 4u, 0u);
    return BGSSaveGameBuffer_SaveDataEndian(dst, src + 0xC, 4u, 4u, 0u);
}

// sub_1408ee740  name: CombatPathingGoalPolicyRetreat::LoadGame  // src: FO4_PDB (CombatPathingGoalPolicyRetreat::LoadGame, grow rv6 G1)
void CombatPathingGoalPolicyRetreat::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1408ee740);
    CombatPathingGoalPolicyRetreat* dst /* src: GUESS (medium) */ = this;
    apLoadGameBuffer->LoadDataEndian(dst, 12u);
    apLoadGameBuffer->LoadDataEndian(dst->unk0C, 4u);
}
