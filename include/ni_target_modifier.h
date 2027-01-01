// The controllers of one modifier of a particle system accept a system as their target only if it has a modifier with
// the controller's modifier name and that modifier is of the class the controller drives.
// Names: src: GUESS (confidence: high) (what each step does)
#pragma once

extern "C" bool NiPSysModifierCtlr_InterpTargetIsCorrectType(const void* controller, const void* system);  // 140fa0d30: NiPSysModifierCtlr::InterpTargetIsCorrectType

namespace modifier_ctlr {

struct Rtti {                           // NiRTTI
    const char* name;                   // 00
    const Rtti* base;                   // 08
};

struct Modifier {                       // NiPSysModifier
    virtual void Slot00();
    virtual void Slot01();
    virtual const Rtti* GetRTTI();
    void* refCountAndPad;               // 08
    const char* name;                   // 10  NiFixedString
};

struct ModifierNode {                   // node of the system's NiTPointerList of modifiers
    ModifierNode* next;                 // 00
    ModifierNode* previous;             // 08
    Modifier* element;                  // 10
};

struct System {                         // NiParticleSystem
    unsigned char _pad_0[0x168];
    ModifierNode* firstModifier;        // 168
};

struct Controller {                     // NiPSysModifierCtlr
    unsigned char _pad_0[0x50];
    const char* modifierName;           // 50  NiFixedString
};

__forceinline bool IsKindOf(const void* wanted, Modifier* object) {
    for (const Rtti* rtti = object->GetRTTI(); rtti; rtti = rtti->base)
        if ((const void*)rtti == wanted)
            return true;
    return false;
}

__forceinline bool HasModifier(const System* system, const char* const& name, const void* wanted) {
    for (ModifierNode* node = system->firstModifier; node;) {
        Modifier* const& element = node->element;
        node = node->next;
        if (element && element->name == name)
            return IsKindOf(wanted, element);
    }
    return false;
}

// `wanted` is the NiRTTI of the modifier class the controller drives.
__forceinline bool TargetHasModifier(const void* controller, const void* system, const void* wanted) {
    if (!NiPSysModifierCtlr_InterpTargetIsCorrectType(controller, system))
        return false;
    return HasModifier((const System*)system, ((const Controller*)controller)->modifierName, wanted);
}

}  // namespace modifier_ctlr
