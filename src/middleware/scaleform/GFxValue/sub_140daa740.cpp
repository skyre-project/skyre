// name: GVClass_141a31f98_secondaryThunk  // src: GUESS (confidence: medium) (adjust-this thunk for a second base of the class whose primary base is at offset 0x90; the target is the scalar deleting destructor)
// sub_140daa740: adjusts the object pointer back by 0x90 to reach the primary object, then tail-jumps to its scalar deleting destructor with the flags unchanged.

// Scalar deleting destructor of the same class; src: GUESS (confidence: high) (slot 2 of vtable 141a31f98)
extern "C" void* GASTransformProto_delete(void* self, unsigned flags);  // 140daa8a0

extern "C" void* sub_140daa740(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASTransformProto_delete((char*)self - 0x90, flags);
}
