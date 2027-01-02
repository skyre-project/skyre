// name: `anonymous namespace'::LOSEventArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
#include "script_arguments.h"
#include "types/_A0x025735f6__LOSEventArguments.h"

extern "C" bool sub_1409ee780(const _A0x025735f6__LOSEventArguments* self, script::Variables* arguments) throw(...) {
    AutoMemContext context(MC_VM_SYSTEM);
    arguments->SetSize(2);
    arguments->Set(0, self->viewer, self->virtualMachine);
    arguments->Set(1, self->target, self->virtualMachine);
    return true;
}
