// name: `anonymous namespace'::SingleSimpleArgument<float>::operator()  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of BSScript::IFunctionArguments; 16 of 16 other sourced functions in this slot have the name)
#include "script_arguments.h"
#include "types/SingleSimpleArgument.h"

extern "C" bool sub_1409edaa0(const SingleSimpleArgument* self, script::Variables* arguments) throw(...) {
    AutoMemContext context(MC_VM_SYSTEM);
    arguments->SetSize(1);
    arguments->Set(0, self->argument);
    return true;
}
