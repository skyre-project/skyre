// MovementArbitrationVectorAdd: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementArbitrationVectorAdd.h
#include "types/WeightedModifierVisitor.h"
#include "types/Struct_1412509b0.h"
#include "types/VisitReturnData.h"
#include "types/MovementArbitrationVectorAdd.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct VisitReturnData;
extern "C" char DAT_14331c458[];
extern "C" void MovementUtils_ComputeDirectionFromEulerAngles(void*, void*);  // 14120e310
extern "C" bool MovementVectorField_FindBestDirection(VisitReturnData*, void*);  // 141250bf0
extern "C" float atan2f_a996c(float, float);  // 1415a996c
// atan2f
namespace {
struct V3 {
    float x, y, z;
};
struct Sample {  // retail [rsp+0x30]
    float weight;                       // +0x00
    V3 dir;                             // +0x04
    float scale;                        // +0x10
};
static_assert(sizeof(Sample) == 0x14, "Sample");
__forceinline float fsqrt_(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
// ucomiss + JZ/JNZ: unordered counts as equal
__forceinline bool eq_or_unordered(float a, float b) { return !(a < b) && !(a > b); }
}
extern "C" char DAT_141acbd28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1412509b0  name: MovementArbitrationVectorAdd::Arbitrate  // src: FO4_PDB (MovementArbitrationVectorAdd::Arbitrate, vtable sim 0.82)
// sub_1412509b0: iterate weighted direction samples (a2 = sample source: vfunc +0x8 first, +0x10 next, each fills a
// 0x14-byte Sample {weight, dir[3], scale}); for every sample with weight != 0 add sub_14120e310(dir) * scale (or the
// zero vector when scale <= 0). If the sum stayed at the origin constant -> sub_141250bf0(a2, a3); else write
// {-atan2(z, |xy|), 0, atan2(x, y), |xyz|} into a3 and return 1.
// tailfix 11-10: (1) the callbacks write the whole 0x14-byte Sample at retail [rsp+0x30]; ours passed a lone float
// (&weight) so the callee overwrote neighbouring locals; (2) sub_14120e310 gets &sample.dir (retail rcx = rsp+0x34),
// ours passed a constant copy of the origin; (3) float compares keep retail's unordered behaviour (JZ / JBE / JNZ).
char MovementArbitrationVectorAdd::Arbitrate(VisitReturnData* arVisitor /* name src: FO4_PDB */, Struct_1412509b0* arRetValue /* name src: FO4_PDB */) {
    SKD_FN(1412509b0);
    (void)((void*)this);
    const float* origin = (const float*)NiPoint3_ZERO;  // src: GUESS (high) origin constant
    float sumX = origin[0];  // xmm8  // src: GUESS (medium) accumulated x
    float sumY = origin[1];  // xmm9  // src: GUESS (medium) accumulated y
    float sumZ = origin[2];  // xmm7  // src: GUESS (medium) accumulated z
    Sample sample;  // src: GUESS (high) retail [rsp+0x30]
    sample.weight = 0.0f;
    sample.dir.x = sumX;
    sample.dir.y = sumY;
    sample.dir.z = sumZ;
    sample.scale = 0.0f;
    if (((unsigned char (*)(void*, Sample*))(*(const WeightedModifierVisitor_vtbl**)arVisitor)->GetFirst)(arVisitor, &sample)) {
        do {
            if (!eq_or_unordered(sample.weight, 0.0f)) {
                V3 contribution;  // src: GUESS (medium) retail [rsp+0x20]
                contribution.x = 0.0f;
                contribution.y = 0.0f;
                contribution.z = 0.0f;
                float contribX, contribY, contribZ;  // src: GUESS (medium) scaled direction
                if (sample.scale > 0.0f) {
                    MovementUtils_ComputeDirectionFromEulerAngles(&sample.dir, &contribution);
                    contribX = contribution.x * sample.scale;
                    contribY = contribution.y * sample.scale;
                    contribZ = contribution.z * sample.scale;
                } else {
                    contribX = origin[0];
                    contribY = origin[1];
                    contribZ = origin[2];
                }
                sumX = sumX + contribX;
                sumY = sumY + contribY;
                sumZ = sumZ + contribZ;
            }
        } while (((unsigned char (*)(void*, Sample*))(*(const WeightedModifierVisitor_vtbl**)arVisitor)->GetNext)(arVisitor, &sample));
    }
    if (eq_or_unordered(sumX, origin[0]) && eq_or_unordered(sumY, origin[1]) && eq_or_unordered(sumZ, origin[2]))
        return MovementVectorField_FindBestDirection(arVisitor, arRetValue);
    float sumSqXY = (sumX * sumX) + (sumY * sumY);  // src: GUESS (medium) |xy| squared
    arRetValue->unk00 = -atan2f_a996c(sumZ, fsqrt_(sumSqXY));
    arRetValue->unk04 = 0;
    arRetValue->unk08 = atan2f_a996c(sumX, sumY);
    arRetValue->unk0C = fsqrt_((sumZ * sumZ) + sumSqXY);
    return 1;
}

// sub_141250bc0  name: MovementArbitrationVectorAdd::`scalar deleting destructor'  // src: FO4_PDB (MovementArbitrationVectorAdd::`scalar deleting destructor', vtable sim 0.73)
MovementArbitrationVectorAdd* MovementArbitrationVectorAdd::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141250bc0);
    *(void**)this = MovementArbitrationScheme_MovementVector_vftable;
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
