// name: BSScript::Stack::GetFrameVariableObjectHandle  // src: GUESS (confidence: medium) (bounds-checks an indexed count, fetches a variable via GetStackFrameVariable, unwraps object-typed t)
#include "script_classes.h"

extern "C" TESFaction* sub_140a0dde0(const BSScript__StackFrame* frame, unsigned index, unsigned page, script::VirtualMachine* vm) throw(...) {
    return script::GetFromStackFrame<TESFaction>({frame, page, vm}, index);
}
