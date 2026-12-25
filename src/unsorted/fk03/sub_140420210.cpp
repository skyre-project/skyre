// name: ComputeScaledFloatAtOffsetCC  // src: GUESS (confidence: low) (linear transform of a2 times a float field at offset 0xCC, null-guarded; owner class unknown)
// Computes (DAT_1420a7058 * a2 + DAT_1420a7040) * (obj ? obj->fCC : 0.0f)
#include "types/BGSExplosion.h"
#include "global_names.h"  // global names

extern "C" float DAT_1420a7040;
extern "C" float DAT_1420a7058;

extern "C" float sub_140420210(BGSExplosion* explosion, float scale /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: a1 -> BGSExplosion)
    float v = explosion ? explosion->data.damage : 0.0f;
    return (fDamageGunWeapCondMult * scale + fDamageGunWeapCondBase) * v;
}
