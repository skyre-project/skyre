// name: `anonymous namespace'::ActiveMagicEffectEventArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; 5 of 5 other functions with a known name in this slot have it; the LE vtable of the class too)
#include "script_arguments.h"
#include "types/_A0x025735f6__ActiveMagicEffectEventArguments.h"
#include "types/TESActiveEffectApplyRemoveEvent.h"
#include "types/TESObjectREFR.h"

extern "C" bool sub_1409edc10(const _A0x025735f6__ActiveMagicEffectEventArguments* self, script::Variables* arguments) throw(...) {
    AutoMemContext context(MC_VM_SYSTEM);
    arguments->SetSize(2);
    if (script::As<Actor>(self->effectEvent->target))
        arguments->Set(0, (Actor*)self->effectEvent->target, self->virtualMachine);
    else
        arguments->SetNone(0);
    if (script::As<Actor>(self->effectEvent->caster))
        arguments->Set(1, (Actor*)self->effectEvent->caster, self->virtualMachine);
    else
        arguments->SetNone(1);
    return true;
}
