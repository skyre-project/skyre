// CombatPathingGoalPolicyFindAttackLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingGoalPolicyFindAttackLocation.h
#include "types/CombatPathingGoalPolicyFindAttackLocation.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
namespace {
// Struct_140891cd0_elems_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140891cd0_elems_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140891cd0_elems_2) == 0x10, "Struct_140891cd0_elems_2 layout");
}
namespace {
// Struct_140891cd0_elems: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140891cd0_elems {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140891cd0_elems) == 0x30, "Struct_140891cd0_elems layout");
}
namespace {
}
extern "C" void EmptyFunction_92e80(void*, void*);
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
namespace {
struct Guard {
    char* p;
    __forceinline ~Guard() { _ReadWriteBarrier(); }
};
}
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254fe0;
extern "C" int DAT_143254fdc;
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" float NiPoint3_GetZAngleFromVector(float* v);
extern "C" float DAT_1419379a0;
extern "C" float DAT_1420a31f0;
extern "C" float DAT_1420a3208;

// sub_140891cd0  name: CombatPathingGoalPolicyFindAttackLocation::~CombatPathingGoalPolicyFindAttackLocation  // src: FO4_PDB (??1CombatPathingGoalPolicyFindAttackLocation@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 3.8)
void CombatPathingGoalPolicyFindAttackLocation::Destruct_140891cd0() {
    SKD_FN(140891cd0);
    CombatPathingGoalPolicyFindAttackLocation* self /* src: GUESS (high) */ = this;
    Guard g{(char*)self};  // src: GUESS (low) scope guard that issues a compiler barrier on exit
    long long zero = 0;  // src: GUESS (medium) value stored to clear fields
    Struct_140891cd0_elems* elems = (Struct_140891cd0_elems*)self->unk20;  // src: GUESS (medium) element array base
    if (elems) {
        int count = self->unk04;  // src: GUESS (medium) element count
        if (count) {
            do {
                --count;
                if (elems->unk28 != zero) {
                    EmptyFunction_92e80(elems, ((Struct_140891cd0_elems_2*)elems)->unk08);
                    elems->unk28 = zero;
                }
                ++elems;
            } while (count);
            elems = (Struct_140891cd0_elems*)self->unk20;
        }
        // one-time init guard for the memory manager
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(elems, false);
        *(long long*)&self->unk04 = zero;
        *(long long*)&self->unk20 = zero;
        self->unk0C = 0;
    } else {
        *(long long*)&self->unk04 = zero;
        self->unk0C = 0;
    }
}

// sub_1408928e0  name: CombatPathingGoalPolicyFindAttackLocation::GetClassType  // src: LE_MAP (?GetClassType@CombatPathingGoalPolicyFindAttackLocation@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// static
int CombatPathingGoalPolicyFindAttackLocation::GetClassType() {
    SKD_FN(1408928e0);
    try {
        // Per-thread data block, indexed by a TLS slot.
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low) (per-thread data block)
        // Fast path: cached result is still valid for this thread's generation.
        if (CombatPathingGoalPolicyFindAttackLocation_GetClassType_guard <= tls->initThreadEpoch)
            return CombatPathingGoalPolicyFindAttackLocation_GetClassType_static_int;
        crt_Init_thread_header(&CombatPathingGoalPolicyFindAttackLocation_GetClassType_guard);
        // Another thread already filled the cache while we waited on the guard.
        if (CombatPathingGoalPolicyFindAttackLocation_GetClassType_guard != -1)
            return CombatPathingGoalPolicyFindAttackLocation_GetClassType_static_int;
        unsigned attackLocationId = 0;  // src: GUESS (medium) (output of policy string lookup)
        BSCRC32_GenerateCRC_e2240(&attackLocationId, "CombatPathingGoalPolicyFindAttackLocation", 0);
        CombatPathingGoalPolicyFindAttackLocation_GetClassType_static_int = attackLocationId;
        crt_Init_thread_footer(&CombatPathingGoalPolicyFindAttackLocation_GetClassType_guard);
        return CombatPathingGoalPolicyFindAttackLocation_GetClassType_static_int;
    } catch (...) {
        throw;
    }
}

// sub_14088f240  name: CombatPathingGoalPolicyFindAttackLocation::CalculateKey  // src: LE_MAP (?CalculateKey@CombatPathingGoalPolicyFindAttackLocation@@IAEIABVNiPoint3@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.9, 2.7 above the next one)
// sub_14088f240: computes packed 32-bit value from float3 delta (angle in high 16 bits, z in low).
int CombatPathingGoalPolicyFindAttackLocation::CalculateKey(float* posB /* src: GUESS (low) */) {
    SKD_FN(14088f240);
    float* posA /* src: GUESS (low) */ = (float*)this;
    float delta[3];  // src: GUESS (medium) (difference of two float3 vectors)
    delta[0] = posA[2] - posB[0];
    delta[1] = posA[3] - posB[1];
    delta[2] = posA[4] - posB[2];
    float angle = NiPoint3_GetZAngleFromVector(delta);  // src: GUESS (medium) (length of delta, scaled below)
    int angleHi = (int)(angle * kFloat_Neg57p29578 / fCombatFindAttackLocationKeyAngle);  // src: GUESS (medium) (packed high 16 bits)
    return (int)(delta[2] / fCombatFindAttackLocationKeyHeight) - (angleHi << 16);
}
