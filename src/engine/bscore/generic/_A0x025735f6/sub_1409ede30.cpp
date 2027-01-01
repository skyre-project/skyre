// name: `anonymous namespace'::ActorLocationChangeArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; 5 of 5 other functions with a known name in this slot have it; the LE vtable of the class too)
#include "script_arguments.h"
#include "types/_A0x025735f6__ActorLocationChangeArguments.h"

extern "C" bool sub_1409ede30(const _A0x025735f6__ActorLocationChangeArguments* self, script::Variables* arguments) throw(...) {
    AutoMemContext context(MC_VM_SYSTEM);
    arguments->SetSize(2);
    arguments->Set(0, self->oldLocation, self->virtualMachine);
    arguments->Set(1, self->newLocation, self->virtualMachine);
    return true;
}
