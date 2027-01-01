// name: `anonymous namespace'::SpellCastArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; 5 of 5 other functions with a known name in this slot have it; the LE vtable of the class too)
#include "script_arguments.h"
#include "types/_A0x025735f6__SpellCastArguments.h"
#include "types/TESForm.h"
#include "types/TESSpellCastEvent.h"

extern "C" bool sub_1409ef300(const _A0x025735f6__SpellCastArguments* self, script::Variables* arguments) throw(...) {
    AutoMemContext context(MC_VM_SYSTEM);
    TESForm* spell = nullptr;
    if (self->event->spell) {
        spell = TESForm_GetFormByNumericID(self->event->spell);
        switch (spell->formType) {
        case FormType::kEnchantment:
        case FormType::kSpell:
        case FormType::kIngredient:
        case FormType::kAlchemyItem: break;
        default: spell = nullptr;
        }
    }
    arguments->SetSize(1);
    arguments->Set(0, spell, self->virtualMachine);
    return true;
}
