// name: hkpCharacterRigidBody::setAngularVelocity  // src: GUESS (confidence: medium) (activates the body when the velocity differs and sets it (declared in hkpCharacterRigidBody.h))
#include "types/ahkpCharacterRigidBody.h"
#include "types/hkpRigidBody.h"
#include "types/hkpCharacterRigidBody.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b997c0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b997c0_v {
    unsigned char _pad_0[0x150];
    char* motion;  // 150  src: GUESS (medium)
    unsigned char _pad_158[0xE8];
    unsigned char position[0x8];  // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b997c0_v) == 0x248, "Struct_140b997c0_v layout");
}

extern "C" char DAT_1417f3db0[];
extern "C" char DAT_1417f4250[];

extern "C" long long sub_140b997c0(hkpCharacterRigidBody* self_, __m128* targetPos /* src: GUESS (medium) */) {
    Struct_140b997c0_v* v = (Struct_140b997c0_v*)self_->character;
    long long result = _mm_movemask_ps(_mm_cmple_ps(
                           _mm_and_ps(_mm_sub_ps(*targetPos, *(__m128*)&v->position), *(__m128*)kMask_AllA_copy2),
                           *(__m128*)kVec4_0p001)) &
                       7;
    if ((unsigned char)result != 7) {
        self_->character->Activate();
        return (*(long long (**)(void*, void*))(v->motion + 0x88))(&v->motion, targetPos);
    }
    return result;
}
