// name: `anonymous namespace'::HitArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
#include "script_arguments.h"
#include "types/_A0x025735f6__HitArguments.h"
#include "types/TESForm.h"
#include "types/TESHitEvent.h"

static __forceinline bool HasFlag(unsigned char flags, unsigned bit) { return (flags >> bit) & 1; }

extern "C" bool sub_1409ee510(const _A0x025735f6__HitArguments* self, script::Variables* arguments) throw(...) {
    AutoMemContext context(MC_VM_SYSTEM);
    TESForm* source = nullptr;
    if (self->event->source) {
        source = TESForm_GetFormByNumericID(self->event->source);
        const unsigned char type = source->formType;
        if (type != FormType::kEnchantment && type != FormType::kSpell && type != FormType::kIngredient && type != FormType::kWeapon &&
            type != FormType::kAlchemyItem && type != FormType::kExplosion)
            source = nullptr;
    }
    BGSProjectile* projectile = nullptr;
    script::FindForm(self->event->projectile, projectile);
    arguments->SetSize(7);
    arguments->Set(0, self->event->cause, self->virtualMachine);
    arguments->Set(1, source, self->virtualMachine);
    arguments->Set(2, projectile, self->virtualMachine);
    arguments->items[3] = script::Returned<bool>::Pack(HasFlag(self->event->flags, 0));  // power attack
    arguments->items[4] = script::Returned<bool>::Pack(HasFlag(self->event->flags, 1));  // sneak attack
    arguments->items[5] = script::Returned<bool>::Pack(HasFlag(self->event->flags, 2));  // bash attack
    arguments->items[6] = script::Returned<bool>::Pack(HasFlag(self->event->flags, 3));  // blocked
    return true;
}
