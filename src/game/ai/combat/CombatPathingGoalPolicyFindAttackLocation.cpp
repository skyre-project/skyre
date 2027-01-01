// CombatPathingGoalPolicyFindAttackLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingGoalPolicyFindAttackLocation.h
#include "static_name_hash.h"
#include "types/CombatPathingGoalPolicyFindAttackLocation.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <windows.h>
#include "free_global_block.h"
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
extern "C" void EmptyFunction_92e80(void*, void*) throw(...);
extern "C" float NiPoint3_GetZAngleFromVector(float* v);
extern "C" float DAT_1419379a0;
extern "C" float DAT_1420a31f0;
extern "C" float DAT_1420a3208;

namespace {
// a scatter table whose entries of 0x30 bytes hold the chain link at 0x28
struct FindAttackScatterTable {
    unsigned int unk00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    unsigned char unk10[0x10];
    Struct_140891cd0_elems* entries;

    __forceinline void ReleaseEntries() {
        void* storage = entries;
        FreeGameBlock(storage);
    }
    __forceinline void Kill(bool releaseStorage) {
        Struct_140891cd0_elems* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->unk28) {
                    EmptyFunction_92e80(entry, ((Struct_140891cd0_elems_2*)entry)->unk08);
                    entry->unk28 = 0;
                }
                ++entry;
            }
            if (releaseStorage) {
                ReleaseEntries();
                capacity = 0;
                freeCount = 0;
                entries = 0;
                lastFree = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }
};
}

// sub_140891cd0  name: CombatPathingGoalPolicyFindAttackLocation::~CombatPathingGoalPolicyFindAttackLocation  // src: FO4_PDB (??1CombatPathingGoalPolicyFindAttackLocation@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 3.8)
// body: MUDCRAB (bsscript/Key891cd0.cpp)
void CombatPathingGoalPolicyFindAttackLocation::Destruct_140891cd0() noexcept {
    SKD_FN(140891cd0);
    ((FindAttackScatterTable*)this)->Kill(true);
}

// sub_1408928e0  name: CombatPathingGoalPolicyFindAttackLocation::GetClassType  // src: LE_MAP (?GetClassType@CombatPathingGoalPolicyFindAttackLocation@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// static
int CombatPathingGoalPolicyFindAttackLocation::GetClassType() {
    SKD_FN(1408928e0);
    static const unsigned type = BSCRC32_HashInline("CombatPathingGoalPolicyFindAttackLocation");
    return type;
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
