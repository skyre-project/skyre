// name: GVClass_141a338f0::ScalarDeletingDestructorThunk_0x78  // src: GUESS (confidence: medium) (thunk that adjusts this by -0x78 to reach the primary object of the class whose name is not known)
// sub_140db4ab0: adjusts this back by 0x78 and tail-jumps to the scalar deleting destructor, passing flags through unchanged.

extern "C" void* GASPrototype_GASNumberObject_GASEnvironment_delete(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140db4af0

extern "C" void* sub_140db4ab0(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASPrototype_GASNumberObject_GASEnvironment_delete(static_cast<unsigned char*>(self) - 0x78, flags);
}
