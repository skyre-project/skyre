// name: [thunk]:GASPrototype<GASColorObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASColorObject,GASEnvironment>'s vtable 141a30998 in the GFx 3.3.94 library)
// sub_140da00f8: moves the first argument back by 0x20 bytes (from an embedded subobject to its enclosing object) and forwards the call with the other argument unchanged.

extern "C" void* GASPrototype_GASColorObject_GASEnvironment_delete(void* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140da0140

extern "C" void* sub_140da00f8(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASPrototype_GASColorObject_GASEnvironment_delete(self - 0x20, flags);
}
