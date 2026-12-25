// name: [thunk]:GASPrototype<GASNumberObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASNumberObject,GASEnvironment>'s vtable 141a33938 in the GFx 3.3.94 library)
// sub_140db4aa4: adjusts `this` back by 0x20 to the start of the derived object and tail-jumps to the deleting destructor with the flags unchanged.

extern "C" void* GASPrototype_GASNumberObject_GASEnvironment_delete(void* self, unsigned flags);  // 140db4af0

extern "C" void* sub_140db4aa4(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASPrototype_GASNumberObject_GASEnvironment_delete((char*)self - 0x20, flags);
}
