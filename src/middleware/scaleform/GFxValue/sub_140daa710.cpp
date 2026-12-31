// name: GFxValue::SubobjectThunk_141a31ea0  // src: GUESS (confidence: low) (thunk entered through a secondary base at +0x90 of GASTransformObject; the name is from the callee's class)
// sub_140daa710: adjusts the pointer it gets back by 0x90 to the start of the enclosing object, then tail-jumps to sub_140daa750 and returns its result.
#include "types/GASTransformObject.h"

// The callee takes only the adjusted object pointer in rcx; the packet's second parameter (flags) is not set by this thunk.
// src: GUESS (confidence: medium) (the thunk never writes rdx, so the callee is declared with one argument)
extern "C" GASTransformObject* GASPrototype_GASTransformObject_GASEnvironment_delete(GASTransformObject* self /* src: GUESS (high) */);  // 140daa750

extern "C" GASTransformObject* sub_140daa710(char* subobject /* src: GUESS (high) */) {
    return GASPrototype_GASTransformObject_GASEnvironment_delete(reinterpret_cast<GASTransformObject*>(subobject - 0x90));
}
