// name: BSScript::Internal::`anonymous namespace'::OneVariableArgument::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
#include "script_arguments.h"
#include "types/BSScript__Internal___A0x16aab8a9__OneVariableArgument.h"

extern "C" bool sub_1414c81c0(const BSScript__Internal___A0x16aab8a9__OneVariableArgument* self, script::Variables* arguments) throw(...) {
    AutoMemContext context(MC_VM_SYSTEM);
    arguments->SetSize(1);
    arguments->items[0] = *(const script::Variable*)((const unsigned char*)self + 8);
    return true;
}
