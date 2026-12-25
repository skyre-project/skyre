// name: hkpCharacterContext::update  // src: GUESS (confidence: high) (the library declares it; lets the current state compute the velocity and limits the result)
// One step of the character: the current state computes the velocity. The filter then keeps it below the largest speed and approaches it
// from the present velocity with a limited acceleration.
#include <stddef.h>
#include "havok_simd.h"
#include "types/hkpCharacterContext.h"

using namespace hksimd;

namespace {

struct CharacterInput {  // hkpCharacterInput
    unsigned char unk00[0x88];          // 00
    float deltaTime;                    // 88
    float invDeltaTime;                 // 8C
    unsigned char unk90[0x10];          // 90
    __m128 velocity;                    // A0
};
static_assert(offsetof(CharacterInput, deltaTime) == 0x88 && offsetof(CharacterInput, velocity) == 0xA0, "hkpCharacterInput layout");

struct CharacterOutput {  // hkpCharacterOutput
    __m128 velocity;  // 00
};

struct CharacterStateCalls {  // hkpCharacterState
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void enterState();
    virtual void leaveState();
    virtual void change(hkpCharacterContext& context, const CharacterInput& input, CharacterOutput& output);  // 30
    virtual void update(hkpCharacterContext& context, const CharacterInput& input, CharacterOutput& output);  // 38
};

constexpr unsigned int kJumping = 1;  // hkpCharacterStateType

__forceinline float Length(__m128 v) { return Sqrt(Dot3(v, v)); }

}  // namespace

extern "C" CharacterStateCalls* hkpCharacterStateManager_getState(hkpCharacterStateManager* manager, unsigned int state);  // 140b98550: hkpCharacterStateManager::getState

extern "C" void sub_140b97930(hkpCharacterContext* self, const CharacterInput& input, CharacterOutput& output) {
    output.velocity = input.velocity;
    hkpCharacterStateManager_getState(self->stateManager, self->currentState)->update(*self, input, output);
    if (self->currentState == self->previousState)  // not while it is changing
        hkpCharacterStateManager_getState(self->stateManager, self->currentState)->change(*self, input, output);
    self->previousState = self->currentState;
    if (!self->filterEnable) return;

    const float speed = Length(output.velocity);
    if (speed > self->maxLinearVelocity) output.velocity = Scale(output.velocity, self->maxLinearVelocity / speed);

    const __m128 velocity = input.velocity;
    const __m128 acceleration = _mm_mul_ps(_mm_sub_ps(output.velocity, velocity), _mm_set1_ps(input.invDeltaTime));
    const float excess = Length(acceleration) / self->maxLinearAcceleration;
    output.velocity = velocity;
    float step = input.deltaTime * self->gain;
    if (excess > 1.0f && self->currentState != kJumping) step /= excess;
    output.velocity = _mm_add_ps(Scale(acceleration, step), velocity);
}
