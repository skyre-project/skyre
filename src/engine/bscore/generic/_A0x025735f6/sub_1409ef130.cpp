// name: `anonymous namespace'::SinglePackageArgument::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; 5 of 5 other functions with a known name in this slot have it; the LE vtable of the class too)
#include "script_arguments.h"
#include "types/_A0x025735f6__SinglePackageArgument.h"

extern "C" bool sub_1409ef130(const _A0x025735f6__SinglePackageArgument* self, script::Variables* arguments) throw(...) {
    AutoMemContext context(MC_VM_SYSTEM);
    arguments->SetSize(1);
    if (self->package)
        arguments->Set(0, self->package, self->virtualMachine);
    else
        arguments->SetNone(0);
    return true;
}
