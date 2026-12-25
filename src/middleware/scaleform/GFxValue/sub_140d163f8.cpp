// name: [thunk]:GASCFunctionObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASCFunctionObject's vtable 141a285e0 in the GFx 3.3.94 library)
// sub_140d163f8: takes a pointer to the subobject at +0x20 of a GASCFunctionObject, steps back to the object and tail-calls sub_140d16530 with the same flags argument.

// GASCFunctionObject: the function object that the subobject belongs to; src: GUESS (confidence: medium) (name taken from the callee sub_140d16530's declaration)
struct GASCFunctionObject;

extern "C" GASCFunctionObject* GASCFunctionObject_delete(GASCFunctionObject* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140d16530

extern "C" GASCFunctionObject* sub_140d163f8(char* subobject /* src: GUESS (high) */, char flags /* src: GUESS (medium) (passed through unchanged, as the tail jump does) */) {
    char* owner = subobject - 0x20;
    return GASCFunctionObject_delete(reinterpret_cast<GASCFunctionObject*>(owner), flags);
}
