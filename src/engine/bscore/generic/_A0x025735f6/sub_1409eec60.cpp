// name: `anonymous namespace'::PlayerBowShotArguments::operator()  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of BSScript::IFunctionArguments; 16 of 16 other sourced functions in this slot have the name)
#include "script_arguments.h"
#include "types/_A0x025735f6__PlayerBowShotArguments.h"
#include "types/TESForm.h"
#include "types/TESPlayerBowShotEvent.h"

extern "C" bool sub_1409eec60(const _A0x025735f6__PlayerBowShotArguments* self, script::Variables* arguments) throw(...) {
    AutoMemContext context(MC_VM_SYSTEM);
    TESObjectWEAP* weapon = nullptr;
    script::FindForm(self->shotData->weapon, weapon);
    TESAmmo* ammo = nullptr;
    script::FindForm(self->shotData->ammo, ammo);
    arguments->SetSize(4);
    arguments->Set(0, weapon, self->virtualMachine);
    arguments->Set(1, ammo, self->virtualMachine);
    arguments->Set(2, self->shotData->shotPower);
    arguments->Set(3, self->shotData->isSunGazing);
    return true;
}
