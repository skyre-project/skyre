// name: [thunk]:GASButtonProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASButtonProto's vtable 141a38f30 in the GFx 3.3.94 library)
// sub_140dd6acc: subtracts 0x20 from the first argument and jumps to sub_140dd6c80, forwarding the second argument unchanged.

// Opaque_140dd6acc_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dd6acc_object;

// GVClass_141a38ee8: the class whose base sits 0x20 bytes before the pointer this thunk receives; src: GUESS (confidence: low) (name taken from the callee's declaration in our sources)
struct GVClass_141a38ee8;

extern "C" GVClass_141a38ee8* GASButtonProto_delete(GVClass_141a38ee8* self, char flags);  // 140dd6c80

extern "C" GVClass_141a38ee8* sub_140dd6acc(Opaque_140dd6acc_object* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASButtonProto_delete((GVClass_141a38ee8*)((char*)self - 0x20), flags);
}
