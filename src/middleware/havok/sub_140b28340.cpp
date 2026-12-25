// name: hkbMoveCharacterModifier::modify  // src: HAVOK_SDK (the class: RTTI of the vtable 1419e1158 whose modify slot, sub_140b14830, forwards here; offsetPerSecondMS and timeSinceLastModify are its members)
// sub_140b28340: moves the character by the modifier's speed times the time since the last modify, in the character's
// own axes: the offset is turned by the world-from-model rotation and added to its translation. The time is then used up.
#include "havok_generator_output.h"
#include "havok_simd.h"
#include "types/hkbMoveCharacterModifier.h"

using namespace hksimd;

extern "C" void sub_140b28340(hkbMoveCharacterModifier* self /* src: GUESS (high) */, havok::GeneratorOutput* output /* src: GUESS (high) */) {
    const float time = self->timeSinceLastModify;
    if (!(time > 0.0f))
        return;
    const __m128 offset = _mm_mul_ps(_mm_set1_ps(time), Vec(self->offsetPerSecondMS));
    clib::hkQsTransformf* worldFromModel = output->tracks->WorldFromModel();
    Vec(worldFromModel->translation) = _mm_add_ps(RotateBy(Vec(worldFromModel->rotation), offset), Vec(worldFromModel->translation));
    self->timeSinceLastModify = 0.0f;
}
