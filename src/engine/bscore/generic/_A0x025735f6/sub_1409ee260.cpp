// name: `anonymous namespace'::ContainerEventArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; 5 of 5 other functions with a known name in this slot have it; the LE vtable of the class too)
#include "script_arguments.h"
#include "types/_A0x025735f6__ContainerEventArguments.h"

extern "C" bool sub_1409ee260(const _A0x025735f6__ContainerEventArguments* self, script::Variables* arguments) throw(...) {
    AutoMemContext context(MC_VM_SYSTEM);
    arguments->SetSize(4);
    arguments->Set(0, self->baseItem, self->virtualMachine);
    arguments->Set(1, self->itemCount);
    arguments->Set(2, self->itemReference, self->virtualMachine);
    arguments->Set(3, self->otherContainer, self->virtualMachine);
    return true;
}
