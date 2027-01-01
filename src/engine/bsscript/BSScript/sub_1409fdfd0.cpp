// name: BSScript::TypeTraits<TESObjectREFR *>::GetFromStackFrame  // src: GUESS (confidence: high) (reads a stack frame variable by index and resolves its handle as form type 0x3d)
#include "script_classes.h"

extern "C" TESObjectREFR* sub_1409fdfd0(const BSScript__StackFrame* frame, unsigned index, unsigned page, script::VirtualMachine* vm) throw(...) {
    return script::GetFromStackFrame<TESObjectREFR>({frame, page, vm}, index);
}
