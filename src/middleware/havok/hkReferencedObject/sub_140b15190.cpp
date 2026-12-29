// name: hkbProxyModifier_computeDesiredVelocity  // src: GUESS (confidence: medium) (hkbProxyModifier::modify, sub_140b14fb0, calls it before handing the result to the character proxy; the fields it uses are hkbProxyModifier's velocity ones)
// sub_140b15190: the velocity the character proxy should move with this step: the proxy's own velocity when the
// incoming translation is ignored, else the incoming translation (in the character's frame, turned into the world by
// the new world-from-model rotation) over the time step; plus the modifier's linear velocity (in the model's frame
// or the world's), the proxy's downward momentum when asked for, and gravity times the time step.
#include "havok_simd.h"
#include "types/hkbProxyModifier.h"

using namespace hksimd;

namespace {
struct Struct_140b15190_qsTransform {  // hkQsTransform, its first two members
    __m128 translation;                 // 00
    __m128 rotation;                    // 10 a quaternion
};
static_assert(sizeof(Struct_140b15190_qsTransform) == 0x20, "Struct_140b15190_qsTransform layout");

struct Struct_140b15190_character {  // hkbCharacter
    unsigned char _pad_0[0x88];
    const Struct_140b15190_qsTransform* worldFromModel;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b15190_character) == 0x90, "Struct_140b15190_character layout");

struct Struct_140b15190_context {  // hkbContext
    const Struct_140b15190_character* character;  // 00
};

struct Struct_140b15190_world {  // hkpWorld
    unsigned char _pad_0[0x20];
    __m128 gravity;  // 20  src: HAVOK_SDK (m_gravity)
};
static_assert(sizeof(Struct_140b15190_world) == 0x30, "Struct_140b15190_world layout");
}

extern "C" const __m128* hkpCharacterProxy_GetVelocityAddress(void* characterProxy);  // 140b9ddd0: the proxy's linear velocity  // src: GUESS (medium)
extern "C" const __m128* hkbContext_getWorldUpWS(Struct_140b15190_context* context);  // 140acaea0: the up direction of the character's world  // src: GUESS (medium)
extern "C" const Struct_140b15190_world* hkbContext_getWorld(Struct_140b15190_context* context);  // 140acae70: the character's physics world  // src: GUESS (medium)

extern "C" void sub_140b15190(hkbProxyModifier* self /* src: GUESS (high) */, Struct_140b15190_context* context /* src: GUESS (high) */,
                              const Struct_140b15190_qsTransform* worldFromModel /* src: GUESS (high) */, __m128* velocity /* src: GUESS (high) */) {
    if (self->ignoreIncomingTranslation) {
        *velocity = *hkpCharacterProxy_GetVelocityAddress(self->characterProxy);
    } else {
        const Struct_140b15190_qsTransform& before = *context->character->worldFromModel;
        const __m128 inverse = Conjugate(before.rotation);
        const __m128 moved = _mm_add_ps(RotateBy(inverse, worldFromModel->translation), Negate(RotateByInverse(before.rotation, before.translation)));
        *velocity = Scale(RotateBy(worldFromModel->rotation, moved), 1.0f / self->timestep);
    }

    const __m128 linearVelocity = self->linearVelocityMode ? RotateBy(worldFromModel->rotation, Vec(self->linearVelocity)) : Vec(self->linearVelocity);
    *velocity = _mm_add_ps(linearVelocity, *velocity);

    if (self->includeDownwardMomentum && !self->ignoreIncomingTranslation) {
        const __m128 up = *hkbContext_getWorldUpWS(context);
        const float along = Dot3(up, *hkpCharacterProxy_GetVelocityAddress(self->characterProxy));
        const float downward = along < 0.0f ? along : 0.0f;  // minss: 0 also for a NaN
        *velocity = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(downward), up), *velocity);
    }

    const float timestep = self->timestep;
    *velocity = _mm_add_ps(_mm_mul_ps(hkbContext_getWorld(context)->gravity, _mm_set1_ps(timestep)), *velocity);
}
