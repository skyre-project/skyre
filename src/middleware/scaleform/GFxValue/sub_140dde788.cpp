// name: [thunk]:GASPrototype<GASDropShadowFilterObject,GASEnvironment>::`scalar deleting destructor'`adjustor{264}'  // src: GUESS (confidence: high) (adjustor thunk: takes 264 off this and jumps to sub_140dde7d0)
// sub_140dde788: adjusts the object pointer by -0x108 and tail-jumps to sub_140dde7d0 with the second argument unchanged.

extern "C" void* GASPrototype_GASDropShadowFilterObject_GASEnvironment_delete(void* self /* src: GUESS (high) */, unsigned long long flags /* src: GUESS (high) (the register passed through unchanged; the callee reads its low byte) */);  // 140dde7d0

extern "C" void* sub_140dde788(char* self /* src: GUESS (high) (the object; the callee's view starts 0x108 bytes earlier) */, unsigned long long flags /* src: GUESS (high) */) {
    return GASPrototype_GASDropShadowFilterObject_GASEnvironment_delete(self - 0x108, flags);
}
