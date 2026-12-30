// name: IsPositionWithinListenerRange  // src: GUESS (confidence: low) (per-axis abs delta vs threshold from sub-object at +0x30; reference point comes from BSAudioManager )
// Predicate: true if a2 is within threshold (from sub_14032a7a0) per-axis of sub_140cccf30's result pointer.
#include "types/BGSSoundDescriptorForm.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140559bc0_singleton: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140559bc0_singleton;

namespace {
// Struct_140559bc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140559bc0_self {
    unsigned char _pad_0[0x30];
    void* soundDescriptor;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140559bc0_self) == 0x38, "Struct_140559bc0_self layout");
}

extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetListenerPosition(void*);  // 140cccf30
extern "C" float DAT_1417ed6c0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140559bc0(Struct_140559bc0_self* self /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */) {
    if (!self)
        return false;
    BGSSoundDescriptorForm* source = (BGSSoundDescriptorForm*)self->soundDescriptor;  // src: GUESS (medium) sub-object at +0x30
    if (!source)
        return false;
    float threshold = source->GetMaxAudibleDistance();  // src: GUESS (medium) tolerance from callee
    __m128 absMask = _mm_load_ss(&kMask_AllA);  // src: GUESS (high) sign-clear mask
    Opaque_140559bc0_singleton* singleton = (Opaque_140559bc0_singleton*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) BSAudioManager::GetSingleton
    float* target = (float*)((void* (*)(void*))BSAudioManager_GetListenerPosition)(singleton);  // src: GUESS (medium) reference point
    float deltaX = pos[0] - target[0];  // src: GUESS (medium) per-axis delta
    float deltaY = pos[1] - target[1];  // src: GUESS (medium) per-axis delta
    float deltaZ = pos[2] - target[2];  // src: GUESS (medium) per-axis delta
    float absDeltaX = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(deltaX), absMask));  // src: GUESS (medium) absolute delta
    if (!(absDeltaX < threshold))
        return false;
    float absDeltaY = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(deltaY), absMask));  // src: GUESS (medium) absolute delta
    if (!(absDeltaY < threshold))
        return false;
    float absDeltaZ = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(deltaZ), absMask));  // src: GUESS (medium) absolute delta
    if (!(absDeltaZ < threshold))
        return false;
    return true;
}
