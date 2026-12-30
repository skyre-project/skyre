// name: `anonymous namespace'::PlayCollisionSound  // src: LE_MAP (?PlayCollisionSound@?A0x04dbbc6c@@YA_NABVBGSMaterialType@@AAV2@ABUBGSCollisionSoundEvent@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "types/BGSImpactDataSet.h"
#include "types/BGSImpactData.h"
#include "types/BGSMaterialType.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406441d0_params: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406441d0_params {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0xC];           // 08  src: SHAPE (embedded object: address only)
    float magnitude;                        // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1406441d0_params) == 0x18, "Struct_1406441d0_params layout");
}
struct BGSImpactManager;

extern "C" char BGSImpactManager_PlayImpactDataSounds(BGSImpactManager*, void*, void*);  // 140642610
extern "C" BGSImpactManager* DAT_1431dfd70;
extern "C" char DAT_143230268[];
extern "C" float DAT_1420b5710;

namespace {
struct Ctx {
    void* a;
    void* b;
    long long c0;
    long long c1;
    long long d;
    bool e;
    bool f;
    char g;
    void* h;
};
}

// Looks up a keyed object, builds a 0x48-byte context, and dispatches via sub_140642610.
extern "C" char sub_1406441d0(BGSMaterialType* self /* src: GUESS (high) */, BGSMaterialType* key /* src: GUESS (medium) */, Struct_1406441d0_params* params /* src: GUESS (low) */) {
    BGSImpactDataSet* dataSet = self->havokImpactDataSet;  // src: GUESS (medium)
    if (!dataSet) return 0;
    BGSImpactData* impactData = dataSet->GetImpactData(key);  // src: GUESS (medium)
    if (!impactData) return 0;
    bool soundInRange = impactData->sound2 != nullptr && fCollisionSoundHeavyThreshold_Audio <= params->magnitude;  // src: GUESS (low)
    Ctx ctx;  // src: GUESS (low)
    ctx.a = impactData;
    ctx.f = soundInRange;
    ctx.b = &params->unk08;
    ctx.d = 0;
    ctx.e = !soundInRange;
    ctx.g = 1;
    ctx.h = CollisionPool;
    _mm_storeu_si128((__m128i*)&ctx.c0, _mm_setzero_si128());
    return BGSImpactManager_PlayImpactDataSounds(BGSImpactManager_pInstance, &ctx, &self);
}
