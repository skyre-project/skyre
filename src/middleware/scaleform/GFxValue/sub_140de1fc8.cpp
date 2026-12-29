// name: [thunk]:GASBlurFilterProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASBlurFilterProto's vtable 141a3a8a8 in the GFx 3.3.94 library)
// sub_140de1fc8: adjusts the object pointer back by 0x20 and tail-calls sub_140de2150 with the same second argument.

// Struct_140de2150_self: the object sub_140de2150 works on; src: SHAPE (opaque placeholder, class not known)
struct Struct_140de2150_self;

// Struct_140de1fc8_outer: the enclosing object this thunk receives; src: SHAPE (opaque placeholder, class not known)
struct Struct_140de1fc8_outer;

extern "C" void* GASBlurFilterProto_delete(Struct_140de2150_self* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);

extern "C" void* sub_140de1fc8(Struct_140de1fc8_outer* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASBlurFilterProto_delete(reinterpret_cast<Struct_140de2150_self*>(reinterpret_cast<char*>(self) - 0x20), flags);
}
