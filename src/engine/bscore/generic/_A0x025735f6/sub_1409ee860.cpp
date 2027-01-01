// name: `anonymous namespace'::MagicEffectApplyArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
#include "script_arguments.h"
#include "types/_A0x025735f6__MagicEffectApplyArguments.h"
#include "types/TESForm.h"
#include "types/TESMagicEffectApplyEvent.h"

extern "C" bool sub_1409ee860(const _A0x025735f6__MagicEffectApplyArguments* self, script::Variables* arguments) throw(...) {
    AutoMemContext context(MC_VM_SYSTEM);
    EffectSetting* effect = nullptr;
    script::FindForm(self->event->magicEffect, effect);
    arguments->SetSize(2);
    arguments->Set(0, self->event->caster, self->virtualMachine);
    arguments->Set(1, effect, self->virtualMachine);
    return true;
}
