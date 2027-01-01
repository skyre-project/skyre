// name: BSScript::NativeFunction0<BGSMusicType,void>::Dispatch  // src: GUESS (confidence: medium) (the second half of that class's MarshallAndDispatch, sub_140a1b420, which ends with a jump to it)
// Calls the C++ function for the object in `self`; the script gets no result. False when `self` holds no such object.
#include "script_classes.h"

extern "C" bool sub_140a1b250(const script::Variable* self, void* function, script::VirtualMachine* vm, unsigned stack, script::Variable* result) throw(...) {
    return script::DispatchTo<script::Inline<BGSMusicType>, script::InlineNone>(self, function, vm, stack, result);
}
