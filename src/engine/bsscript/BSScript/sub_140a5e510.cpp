// name: BSScript::NativeFunction2<TESObjectWEAP,void,TESObjectREFR *,TESAmmo *>::Dispatch  // src: GUESS (confidence: medium) (the second half of that class's MarshallAndDispatch, sub_140a5e6f0, which ends with a jump to it)
// Calls the C++ function for the object in `self` with the arguments that the wrapper has read; the script gets no result. False when `self` holds no such object.
#include "script_classes.h"

extern "C" bool sub_140a5e510(const script::Variable* self, void* function, TESObjectREFR* first, TESAmmo* second, script::VirtualMachine* vm, unsigned stack, script::Variable* result) throw(...) {
    return script::DispatchTo<script::Inline<TESObjectWEAP>, script::InlineNone, TESObjectREFR*, TESAmmo*>(self, function, vm, stack, result, first, second);
}
