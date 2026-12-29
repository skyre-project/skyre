// name: [thunk]:GASPointObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPointObject's vtable 141a32820 in the GFx 3.3.94 library)
// sub_140daecc8: steps the object pointer back by 0x20 bytes, then returns whatever sub_140daede0 returns for it, passing the second argument through unchanged.

// Opaque_140daede0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140daede0_a1;

extern "C" void* GASPointObject_delete(Opaque_140daede0_a1* self, char flags);

extern "C" void* sub_140daecc8(char* self /* src: GUESS (high) (object pointer; the callee sees it 0x20 bytes earlier) */,
                               char flags /* src: GUESS (high) (passed through unchanged) */) {
    return GASPointObject_delete((Opaque_140daede0_a1*)(self - 0x20), flags);
}
