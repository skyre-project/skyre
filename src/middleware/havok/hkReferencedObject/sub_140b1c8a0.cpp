// name: hkbGeneratorTransitionEffect::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// sub_140b1c8a0: refreshes a transition effect's flags and weight copies when it is activated, then sets its blend
// flag (8D) to the smaller of two candidate values picked from the weight bounds.
#include "types/hkbGeneratorTransitionEffect.h"

namespace {
// Struct_140b1c8a0_ctxInfo: the object a context base points to at +0x60; src: SHAPE (class not known)
struct Struct_140b1c8a0_ctxInfo {
    unsigned char _pad_0[0x28];
    unsigned char unk28;  // 28
};
static_assert(sizeof(Struct_140b1c8a0_ctxInfo) == 0x29, "Struct_140b1c8a0_ctxInfo layout");

// Struct_140b1c8a0_ctxBase: the first object of a context; src: SHAPE (class not known)
struct Struct_140b1c8a0_ctxBase {
    unsigned char _pad_0[0x60];
    Struct_140b1c8a0_ctxInfo* unk60;  // 60
};
static_assert(sizeof(Struct_140b1c8a0_ctxBase) == 0x68, "Struct_140b1c8a0_ctxBase layout");

// Struct_140b1c8a0_context: the context passed to activate; src: SHAPE (class not known)
struct Struct_140b1c8a0_context {
    Struct_140b1c8a0_ctxBase* character;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1c8a0_context) == 0x8, "Struct_140b1c8a0_context layout");

// Stores a byte into the low byte of a float slot, as the retail code does with its two candidate slots; src: GUESS (confidence: high) (helper for the byte stores)
__forceinline void SetLowByte(float* slot, unsigned char value) {
    *reinterpret_cast<unsigned char*>(slot) = value;
}
}  // namespace

extern "C" bool hkbContext_IsNodeActive(void* context, void* key);  // 140acaf10
extern "C" void hkbGeneratorTransitionEffectUtils_getCappedBlendInAndBlendOutDuration(void* effect, float* outLow, float* outHigh);  // 140b29ef0

extern "C" unsigned long long sub_140b1c8a0(hkbGeneratorTransitionEffect* effect /* src: GUESS (high) */,
                                            Struct_140b1c8a0_context* context /* src: GUESS (high) */) {
    // One 8-byte store clears both floats at 78 and 7C.
    *reinterpret_cast<unsigned long long*>(&effect->timeInTransition) = 0;
    *(unsigned char*)&effect->toGeneratorState = 0;
    *(unsigned char*)&effect->justActivated = 1;
    *(unsigned char*)&effect->echoTransitionGenerator = hkbContext_IsNodeActive(context, *(void**)&effect->transitionGenerator);
    *(unsigned char*)&effect->echoToGenerator = hkbContext_IsNodeActive(context, effect->toGenerator);

    *(unsigned char*)&effect->defaultEventMode = context->character->unk60->unk28;
    *(unsigned int*)&effect->effectiveBlendOutDuration = *(unsigned int*)&effect->blendOutDuration;
    effect->effectiveBlendInDuration = effect->blendInDuration;

    if (effect->duration == 0.0f) {
        *(unsigned char*)&effect->stage = effect->blendInDuration == 0.0f;
        return *(unsigned int*)&effect->blendOutDuration;
    }

    float low;
    float high;
    hkbGeneratorTransitionEffectUtils_getCappedBlendInAndBlendOutDuration(effect, &low, &high);

    unsigned char candidate = 0;
    if (effect->timeInTransition >= low) {
        candidate = static_cast<unsigned char>((high > effect->duration - effect->timeInTransition) + 1);
    }

    const unsigned char current = *(unsigned char*)&effect->stage;
    SetLowByte(&high, candidate);
    SetLowByte(&low, current);
    const bool keepCandidate = static_cast<signed char>(current) <= static_cast<signed char>(candidate);
    const unsigned char picked = *reinterpret_cast<const unsigned char*>(keepCandidate ? &high : &low);
    *(unsigned char*)&effect->stage = picked;
    return picked;
}
