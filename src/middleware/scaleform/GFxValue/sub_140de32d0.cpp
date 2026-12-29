// name: [thunk]:GASBevelFilterObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASBevelFilterObject's vtable 141a3aaf0 in the GFx 3.3.94 library)
// sub_140de32d0: steps back 0x20 bytes from the pointer it is given and tail-calls sub_140de3400 with the result.

// GVClass_141a3aaa8: the GFxValue class this thunk works on; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a3aaa8;

// Only the first argument is passed on: the tail jump leaves the second register as the caller set it.
extern "C" GVClass_141a3aaa8* GASBevelFilterObject_delete(GVClass_141a3aaa8* a1 /* src: GUESS (high) */);  // 140de3400

extern "C" GVClass_141a3aaa8* sub_140de32d0(GVClass_141a3aaa8* self /* src: GUESS (high) */) {
    return GASBevelFilterObject_delete((GVClass_141a3aaa8*)((char*)self - 0x20));
}
