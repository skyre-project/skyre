// name: hkbGetUpModifier::isValid  // src: LE_MAP (?isValid@hkbGetUpModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbGetUpModifier)
// sub_140b0fe90: validate pose-matching bone indices / ground-alignment fields; returns 1 if ok, else logs error and returns 0.
#include "types/hkbGetUpModifier.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* hkbVariableBindingSet_findBindingByMemberPath(void* self, void* a);  // 140affa70
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" char DAT_1419ba670[];
extern "C" char DAT_1417f3db0[];
extern "C" char DAT_1417f4250[];

namespace {
struct PoseObj {
    char d0[0x10];
    void* bone;
    char d1[0x38];
    __m128 v50;
    char d2[0x4];
    float f64;
    short s68;
    short s6a;
    short s6c;
};
}

struct Opaque_140b0fe90_ctx;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140b0fe90(PoseObj* o, Opaque_140b0fe90_ctx* ctx) {
    void* bone = o->bone;
    bool hasRoot = o->s68 >= 0 || (bone && hkbVariableBindingSet_findBindingByMemberPath(bone, "rootBoneIndex"));
    bool hasOther = o->s6a >= 0 || (bone && hkbVariableBindingSet_findBindingByMemberPath(bone, "otherBoneIndex"));
    bool hasAnother = o->s6c >= 0 || (bone && hkbVariableBindingSet_findBindingByMemberPath(bone, "anotherBoneIndex"));
    if (hasRoot + hasOther + hasAnother >= 3) {
        short a = o->s68;
        short b = o->s6a;
        short c = o->s6c;
        if (a >= 0 && b >= 0 && c >= 0 && (a == b || a == c || b == c)) {
            hkStringPtr_ctor_a77f0(ctx, "You must specify unique bone indices for the pose matching bones.");
            return 0;
        } else {
            bool alignBound = 0.0f < o->f64 || (bone && hkbVariableBindingSet_findBindingByMemberPath(bone, "alignWithGroundDuration"));
            __m128 t = _mm_sub_ps(o->v50, *(__m128*)kVec4_Zero_copy2);
            t = _mm_and_ps(t, *(__m128*)kMask_AllA_copy2);
            t = _mm_cmple_ps(t, *(__m128*)kVec4_0p001);
            bool normalBound = (_mm_movemask_ps(t) & 0xF) != 0xF || (bone && hkbVariableBindingSet_findBindingByMemberPath(bone, "groundNormal"));
            if (!alignBound || normalBound) {
                return 1;
            } else {
                hkStringPtr_ctor_a77f0(ctx, "If m_alignWithGroundDuration is non-zero you should set m_groundNormal.");
                return 0;
            }
        }
    } else {
        hkStringPtr_ctor_a77f0(ctx, "You must specify all three bone indices.");
        return 0;
    }
}
