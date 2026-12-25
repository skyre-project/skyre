// name: [thunk]:GASPrototype<GASBlurFilterObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASBlurFilterObject,GASEnvironment>'s vtable 141a3a7b0 in the GFx 3.3.94 library)
// sub_140de1f98: subtracts 0x20 from the object pointer and forwards the call, with the flags byte unchanged, to sub_140de1fe0.

// Opaque_140de1fe0_self: the object type sub_140de1fe0 takes, as this file only passes it on; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140de1fe0_self;

extern "C" void* GASPrototype_GASBlurFilterObject_GASEnvironment_delete(Opaque_140de1fe0_self* p /* src: GUESS (high) */, char flags /* src: GUESS (high) */);

extern "C" void* sub_140de1f98(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through unread, as the jump leaves it in dl) */) {
    return GASPrototype_GASBlurFilterObject_GASEnvironment_delete((Opaque_140de1fe0_self*)(self - 0x20), flags);
}
