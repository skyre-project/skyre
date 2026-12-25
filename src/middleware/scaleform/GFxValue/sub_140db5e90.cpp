// name: [thunk]:GASPrototype<GASBooleanObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASBooleanObject,GASEnvironment>'s vtable 141a33d78 in the GFx 3.3.94 library)
// sub_140db5e90: adjusts the object pointer back by 0x20 to reach the enclosing object and forwards the call, with the flags argument, to sub_140db5ee0.

// sub_140db5ee0: the function the thunk tail-jumps to; the first argument is the adjusted pointer, the second is passed through unchanged.
extern "C" void* GASPrototype_GASBooleanObject_GASEnvironment_delete(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140db5ee0

extern "C" void* sub_140db5e90(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASPrototype_GASBooleanObject_GASEnvironment_delete(self - 0x20, flags);
}
