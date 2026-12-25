// name: GVClass_141a343a0::ScalarDeletingDestructorThunk  // src: GUESS (confidence: medium) (adjustor thunk: the secondary base subobject sits 0x68 bytes into the full object, so it subtracts 0x68 and jumps to the real destructor)
// sub_140db799c: adjusts this by -0x68 to reach the enclosing object and tail-calls its scalar deleting destructor with the flags unchanged.

// GVClass_141a343a0: a Scaleform GFx value class whose layout this thunk does not use; src: GUESS (confidence: high) (name from the packet's declaration of sub_140db7b00)
struct GVClass_141a343a0;

extern "C" GVClass_141a343a0* GASMathProto_delete(GVClass_141a343a0* self, unsigned int flags);  // 140db7b00

extern "C" GVClass_141a343a0* sub_140db799c(char* subobject /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    return GASMathProto_delete((GVClass_141a343a0*)(subobject - 0x68), flags);
}
