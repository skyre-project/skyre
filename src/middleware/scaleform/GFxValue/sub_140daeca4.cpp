// name: [thunk]:GASPrototype<GASPointObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASPointObject,GASEnvironment>'s vtable 141a32910 in the GFx 3.3.94 library)
// sub_140daeca4: subtracts 0x20 from the object pointer and tail-jumps to sub_140daecf0 with the same flags argument.

// GVClass_141a328c8: the class whose primary base sits at -0x20 from this sub-object; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a328c8;

extern "C" GVClass_141a328c8* GASPrototype_GASPointObject_GASEnvironment_delete(GVClass_141a328c8* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140daecf0

extern "C" GVClass_141a328c8* sub_140daeca4(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASPrototype_GASPointObject_GASEnvironment_delete(reinterpret_cast<GVClass_141a328c8*>(self - 0x20), flags);
}
