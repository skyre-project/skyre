// name: hkbAnimationBindingSet::updateTriggers  // src: GUESS (confidence: low) (empties the trigger array of each binding and calls 140b2b9f0 with the map from annotations to events)
// Throws away the triggers of all animations and makes new ones from the notes in the animations.
#include "types/hkbAnimationBindingSet.h"

namespace {
struct Trigger {  // hkbClipTrigger
    float localTime;                    // 00
    int pad04;                          // 04
    int eventId;                        // 08
    int pad0C;                          // 0C
    void* eventPayload;                 // 10
};
static_assert(sizeof(Trigger) == 0x18, "hkbClipTrigger layout");

struct BindingWithTriggers {  // hkbAnimationBindingWithTriggers
    char unk00[0x10];                   // 00
    void* binding;                      // 10
    Trigger* triggers;                  // 18
    int numTriggers;                    // 20
};
static_assert(offsetof(BindingWithTriggers, triggers) == 0x18 && offsetof(BindingWithTriggers, numTriggers) == 0x20, "layout");
}  // namespace

extern "C" void hkReferencedObject_RemoveReference(void* object);  // 140aa2770: hkReferencedObject::removeReference
extern "C" void hkbBehaviorLinkingUtils_createTriggersFromAnnotations(BindingWithTriggers* self, void* annotationToEventIdMap);  // 140b2b9f0: makes the triggers

extern "C" void sub_140b2bd30(hkbAnimationBindingSet* animationBindingSet /* src: FO4_PDB */ /* name src: FO4_PDB */,
                              void* annotationToEventIdMap /* name src: FO4_PDB */) {
    const int numBindings = animationBindingSet->bindings.size;
    for (int i = 0; i < numBindings; ++i) {
        auto* binding = ((BindingWithTriggers**)animationBindingSet->bindings.data)[i];
        Trigger* triggers = binding->triggers;
        for (int j = binding->numTriggers - 1; j >= 0; --j) {
            if (triggers[j].eventPayload)
                hkReferencedObject_RemoveReference(triggers[j].eventPayload);
            triggers[j].eventPayload = nullptr;
        }
        binding->numTriggers = 0;
        if (binding->binding)
            hkbBehaviorLinkingUtils_createTriggersFromAnnotations(binding, annotationToEventIdMap);
    }
}
