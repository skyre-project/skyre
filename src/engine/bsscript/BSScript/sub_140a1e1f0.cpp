// name: BSScript::NativeFunction1<BGSShaderParticleGeometryData,void,float>::Dispatch  // src: GUESS (confidence: medium) (the second half of that class's MarshallAndDispatch, sub_140a1e3d0, which ends with a jump to it)
// Calls the C++ function for the object in `self` with the arguments that the wrapper has read; the script gets no result. False when `self` holds no such object.
#include "script_classes.h"

extern "C" bool sub_140a1e1f0(const script::Variable* self, void* function, float value, script::VirtualMachine* vm, unsigned stack, script::Variable* result) throw(...) {
    return script::DispatchTo<script::Inline<BGSShaderParticleGeometryData>, script::InlineNone, float>(self, function, vm, stack, result, value);
}
