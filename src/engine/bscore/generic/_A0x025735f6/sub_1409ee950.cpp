// name: `anonymous namespace'::MagicWardHitArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
#include "script_arguments.h"
#include "types/_A0x025735f6__MagicWardHitArguments.h"
#include "types/TESForm.h"

namespace {
// The event: what this function reads of it; src: SHAPE
struct WardHit {
    unsigned char unk00[0x8];
    TESObjectREFR* caster;  // 08  src: GUESS (confidence: medium) (packed as the first argument: a reference)
    unsigned spell;         // 10  src: GUESS (confidence: high) (the form id of a spell)
    unsigned status;        // 14  src: GUESS (confidence: medium) (the number of the event OnWardHit)
};
}  // namespace

extern "C" bool sub_1409ee950(const _A0x025735f6__MagicWardHitArguments* self, script::Variables* arguments) throw(...) {
    AutoMemContext context(MC_VM_SYSTEM);
    const WardHit* const& hit = (const WardHit* const&)self->unk08;
    SpellItem* spell = nullptr;
    script::FindForm(hit->spell, spell);
    arguments->SetSize(3);
    arguments->Set(0, hit->caster, self->virtualMachine);
    arguments->Set(1, spell, self->virtualMachine);
    arguments->Set(2, hit->status);
    return true;
}
