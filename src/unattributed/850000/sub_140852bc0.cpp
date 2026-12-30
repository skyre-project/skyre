// name: CombatManager::CheckExplosionAttack  // src: FO4_PDB (order: between 140852450 and 1408549c0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 206, here 203)
// sub_140852bc0: evaluates sound/distance thresholds and dispatches a 3D position query to sub_1408535d0
#include "types/Struct_140261290.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BGSExplosion;

// Opaque_140852bc0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140852bc0_a2;

// Opaque_140852bc0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140852bc0_ctx;

extern "C" float BGSExplosion_GetOuterRadius(BGSExplosion* self);  // 140261290
extern "C" float CombatFormulas_CalcExplosionPower(float a1, float a2, float a3);  // 1404201d0
extern "C" void CombatManager_FindLocalActorsInRadius(
    void* a1,
    float* pos,
    float dist,
    float arg6,
    void* a2,
    uint32_t* out1,
    uint32_t* out2,
    void* zero,
    uint32_t* arg5Ptr);

extern "C" float DAT_1420a45c8;
extern "C" float DAT_1420a45e0;

// Retail takes FIVE arguments (float a6 is the first stack slot); the out dword passed last is its r8 home slot
// ([rsp+90h]). The invented uint32_t parameter before a6 shifted it and was written in the caller's frame.
extern "C" char sub_140852bc0(Opaque_140852bc0_ctx* ctx /* src: GUESS (low) */, Opaque_140852bc0_a2* a2 /* src: GUESS (low) */, Struct_140261290* self /* src: GUESS (medium) */, const float* srcPos /* src: GUESS (medium) */, float scale /* src: GUESS (low) */) {
    uint32_t arg5;  // src: GUESS (low)
    float radius = BGSExplosion_GetOuterRadius((BGSExplosion*)self);  // src: GUESS (low)
    float value = self->damage;  // src: GUESS (medium)
    float limit = fDangerousProjectileExplosionDamage;  // src: GUESS (low)
    if (value >= limit) {
        float dist = CombatFormulas_CalcExplosionPower(radius, value, limit);  // src: GUESS (medium)
        if (dist >= fDangerousProjectileExplosionRadius) {
            uint32_t out2;
            uint32_t out1;
            float pos[6];  // src: GUESS (medium)
            pos[0] = srcPos[0];
            pos[1] = srcPos[1];
            pos[2] = srcPos[2];
            CombatManager_FindLocalActorsInRadius(ctx, pos, dist, scale, a2, &out1, &out2, nullptr, &arg5);
        }
    }
    return 1;
}
