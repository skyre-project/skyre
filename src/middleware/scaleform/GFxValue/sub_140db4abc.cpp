// name: [thunk]:GASNumberCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASNumberCtorFunction's vtable 141a33b68 in the GFx 3.3.94 library)
// sub_140db4abc: adjusts this back by 0x20 to reach the enclosing object, then tail-calls the scalar deleting destructor with the flags unchanged.

extern "C" void* GASNumberCtorFunction_delete(void* self, unsigned flags);  // 140db4b50

extern "C" void* sub_140db4abc(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASNumberCtorFunction_delete(reinterpret_cast<char*>(self) - 0x20, flags);
}
