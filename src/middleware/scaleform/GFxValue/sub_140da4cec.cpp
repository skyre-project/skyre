// name: [thunk]:GASColorTransformObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASColorTransformObject's vtable 141a312b8 in the GFx 3.3.94 library)
// sub_140da4cec: subtracts 0x20 from the first argument and tail-calls sub_140da4e00 with the second argument unchanged.

extern "C" char* GASColorTransformObject_delete(char* self, char flags);  // 140da4e00

// sub_140da4cec: rdx is not touched by retail, so the second argument is forwarded as received.
extern "C" char* sub_140da4cec(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through in rdx) */) {
    return GASColorTransformObject_delete(self - 0x20, flags);
}
