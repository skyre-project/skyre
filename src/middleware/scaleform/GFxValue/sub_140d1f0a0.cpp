// name: GASEnvironment::RunUncaughtCheck  // src: GUESS (confidence: low) (only with an entry on top of the stack at +188 and nothing from sub_140d248c0; makes a value and throws it away)
// Does the step sub_140d1dac0 if the top entry of the stack is set and nothing else has been found; its result is not needed.
#include "types/GASEnvironment.h"
#include "types/GASValue.h"

extern "C" void* GASEnvironment_FindLocal(GASEnvironment* self, void* argument);  // 140d248c0
extern "C" void GASLocalFrame_SetLocal(GASEnvironment* self, void* argument, GASValue* result);  // 140d1dac0
extern "C" void GASValue_dtor(GASValue* value);  // 140d0be30: ~GASValue

extern "C" void sub_140d1f0a0(GASEnvironment* self, void* argument) {
    const size_t count = self->LocalFrames_Size;
    auto** stack = (void**)self->LocalFrames;
    if (count == 0 || !stack[count - 1])
        return;
    if (GASEnvironment_FindLocal(self, argument))
        return;
    GASValue result;
    result.T = 0;  // undefined
    GASLocalFrame_SetLocal(self, argument, &result);
    GASValue_dtor(&result);
}
