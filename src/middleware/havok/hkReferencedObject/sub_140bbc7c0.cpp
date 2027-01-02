// name: ReleaseAnimationOfClip  // src: GUESS (confidence: medium) (takes the animation out of the binding that the clip generator uses)
// Lets go of the animation that the clip generator plays; its binding in the character's set of animations stays.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/BSSynchronizedClipGenerator.h"
#include "types/hkbAnimationBindingSet.h"
#include "types/hkbCharacter.h"

namespace {
struct AnimationBinding {  // hkaAnimationBinding
    char unk00[0x18];                   // 00
    void* animation;                    // 18
};
struct BindingWithTriggers {  // hkbAnimationBindingWithTriggers
    char unk00[0x10];                   // 00
    AnimationBinding* binding;          // 10
};
struct CharacterSetup {  // hkbCharacterSetup
    char unk00[0x38];                             // 00
    hkbAnimationBindingSet* animationBindingSet;  // 38
};
static_assert(offsetof(AnimationBinding, animation) == 0x18 && offsetof(BindingWithTriggers, binding) == 0x10, "layout");
static_assert(offsetof(CharacterSetup, animationBindingSet) == 0x38, "hkbCharacterSetup layout");
}  // namespace

extern "C" void hkReferencedObject_RemoveReference(void* object);  // 140aa2770: hkReferencedObject::removeReference

static __forceinline hkbAnimationBindingSet* BindingSetOf(const hkbCharacter* character) {
    if (character->animationBindingSet)
        return (hkbAnimationBindingSet*)character->animationBindingSet;
    auto* setup = (const CharacterSetup*)character->setup;
    return setup ? setup->animationBindingSet : nullptr;
}

extern "C" void sub_140bbc7c0(const hkbCharacter* character, const BSSynchronizedClipGenerator* generator) {
    const hkbAnimationBindingSet* set = BindingSetOf(character);
    const short index = generator->animationBindingIndex;
    if (!set || index < 0 || index >= set->bindings.size)
        return;
    auto* bindingWithTriggers = ((BindingWithTriggers* const*)set->bindings.data)[index];
    if (!bindingWithTriggers || !bindingWithTriggers->binding)
        return;
    AnimationBinding* binding = bindingWithTriggers->binding;
    if (binding->animation)
        hkReferencedObject_RemoveReference(binding->animation);
    binding->animation = nullptr;
}
