// name: [thunk]:GASPrototype<GASDropShadowFilterObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASDropShadowFilterObject,GASEnvironment>'s vtable 141a39f10 in the GFx 3.3.94 library)
// sub_140dde794: moves the object pointer back by 0x20 and tail-jumps to sub_140dde7d0, passing the flags through unchanged.

extern "C" void* GASPrototype_GASDropShadowFilterObject_GASEnvironment_delete(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140dde7d0

extern "C" void* sub_140dde794(void* self /* src: GUESS (high) (the sub-object; the 0x20 offset is undone) */, char flags /* src: GUESS (high) (forwarded as is) */) {
    return GASPrototype_GASDropShadowFilterObject_GASEnvironment_delete((char*)self - 0x20, flags);
}
