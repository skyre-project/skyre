// name: [thunk]:GASPrototype<GASArrayObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASArrayObject,GASEnvironment>'s vtable 141a2c7a8 in the GFx 3.3.94 library)
// sub_140d6b1cc: adjusts the object pointer back by 0x20 and forwards the call, with the second argument unchanged, to sub_140d6b220.

extern "C" void* GASPrototype_GASArrayObject_GASEnvironment_delete(void* a1 /* src: GUESS (high) */, unsigned char a2 /* src: GUESS (high) */);  // 140d6b220

extern "C" void* sub_140d6b1cc(unsigned char* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (high) */) {
    return GASPrototype_GASArrayObject_GASEnvironment_delete(self - 0x20, flags);
}
