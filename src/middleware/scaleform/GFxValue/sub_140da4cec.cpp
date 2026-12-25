// name: [thunk]:GASColorTransformObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASColorTransformObject's vtable 141a312b8 in the GFx 3.3.94 library)
// sub_140da4cec: subtracts 0x20 from the first argument and tail-calls sub_140da4e00 with the second argument unchanged.

extern "C" char* GASColorTransformObject_delete(char* a1, char a2);  // 140da4e00

// sub_140da4cec: rdx is not touched by retail, so the second argument is forwarded as received.
extern "C" char* sub_140da4cec(char* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) (passed through in rdx) */) {
    return GASColorTransformObject_delete(a1 - 0x20, a2);
}
