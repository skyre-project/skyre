// name: hkbClipGenerator::updateBinding  // src: GUESS (confidence: medium) (looks the animation up by animationBindingIndex and gives it to the animation control)
// Looks up the animation of the clip in the character's set of animations and hands it to the clip's control.
#include "types/hkaAnimationBinding.h"
#include "types/hkbAnimationBindingSet.h"
#include "types/hkbCharacter.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbClipGenerator.h"
#include "types/hkbContext.h"

struct BindingWithTriggers {  // hkbAnimationBindingWithTriggers
    unsigned char header[0x10];         // 00
    hkaAnimationBinding* binding;       // 10
};

extern "C" void hkaAnimationControl_setAnimationBinding(hkaDefaultAnimationControl* control, hkaAnimationBinding* binding);  // 140bfd590

static __forceinline const hkbAnimationBindingSet* GetBindingSet(const hkbCharacter* character) {
    if (!character) return nullptr;
    if (character->animationBindingSet) return (const hkbAnimationBindingSet*)character->animationBindingSet;
    return character->setup ? character->setup->animationBindingSet : nullptr;
}

extern "C" void sub_140ae9ab0(hkbClipGenerator* self, const hkbContext* context) {
    hkaAnimationBinding* binding = nullptr;
    if (const hkbAnimationBindingSet* bindingSet = GetBindingSet(context->character)) {
        const int index = (short)self->animationBindingIndex;
        if (index < bindingSet->bindings.size)
            if (const BindingWithTriggers* entry = ((BindingWithTriggers**)bindingSet->bindings.data)[index]) binding = entry->binding;
    }
    if (self->animationControl) hkaAnimationControl_setAnimationBinding(self->animationControl, binding);
    self->binding = binding;
}
