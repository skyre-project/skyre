// name: hkbTwistModifier::isValid  // src: LE_MAP (?isValid@hkbTwistModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbTwistModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b195c0: validates bone indices and axis-of-rotation vector; logs error or returns 1 if valid.
#include "types/hkbTwistModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b195c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b195c0_p {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x38];
    unsigned char unk50[0x14];          // 50  src: SHAPE (embedded object: address only)
    short unk64;                        // 64
    short unk66;                        // 66
};
static_assert(sizeof(Struct_140b195c0_p) == 0x68, "Struct_140b195c0_p layout");
}

extern "C" void* hkbVariableBindingSet_findBindingByMemberPath(void* a, void* b);  // 140affa70
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" char DAT_1419d7a88[];
extern "C" char DAT_1419d7b80[];
extern "C" char DAT_1419e4e40[];
extern "C" char DAT_1419e4e08[];
extern "C" char DAT_1419ba670[];
extern "C" char DAT_1417f3db0[];
extern "C" char DAT_1417f4250[];

struct Opaque_140b195c0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char sub_140b195c0(hkbTwistModifier* self, Opaque_140b195c0_a2* character) {
    hkbTwistModifier* p = self;
    void* variableBindingSet = p->variableBindingSet;
    bool startBoneOk = (short)p->startBoneIndex >= 0 || (variableBindingSet && hkbVariableBindingSet_findBindingByMemberPath(variableBindingSet, str_startBoneIndex));
    bool endBoneOk = (short)p->endBoneIndex >= 0 || (variableBindingSet && hkbVariableBindingSet_findBindingByMemberPath(variableBindingSet, str_endBoneIndex));
    if (startBoneOk && endBoneOk) {
        __m128 d = _mm_sub_ps(*(__m128*)&(*(unsigned char(*)[20])(&p->axisOfRotation)), *(__m128*)kVec4_Zero_copy2);
        if ((_mm_movemask_ps(
                 _mm_cmple_ps(_mm_and_ps(d, *(__m128*)kMask_AllA_copy2),
                              *(__m128*)kVec4_0p001)) &
             7) != 7)
            return 1;
        hkStringPtr_ctor_a77f0(character, str_TheAxisOfRotationCannotBeZero);
    } else {
        hkStringPtr_ctor_a77f0(character, str_YouMustSpecifyTheStartAndEndBoneIndices);
    }
    return 0;
}
