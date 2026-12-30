// name: [thunk]:GASPrototype<GASGlowFilterObject,GASEnvironment>::`scalar deleting destructor'`adjustor{264}'  // src: GUESS (confidence: high) (adjustor thunk: takes 264 off this and jumps to sub_140de0620)
// sub_140de05cc: adjusts the pointer by -0x108 and tail-jumps to sub_140de0620, passing the second argument register through.

// The callee's pointer parameter is the object at this pointer minus 0x108; src: SHAPE (no class identity)
extern "C" void* GASPrototype_GASGlowFilterObject_GASEnvironment_delete(void* objectBase, char flags);  // 140de0620

// The second argument (dl) is not read here; it is forwarded unchanged to sub_140de0620; src: GUESS (confidence: high) (retail is a bare jump, so rdx reaches the callee untouched)
extern "C" void* sub_140de05cc(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (forwarded untouched) */) {
    return GASPrototype_GASGlowFilterObject_GASEnvironment_delete(self - 0x108, flags);
}
