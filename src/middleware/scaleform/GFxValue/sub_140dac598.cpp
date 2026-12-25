// name: [thunk]:GASBitmapData::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASBitmapData's vtable 141a322b8 in the GFx 3.3.94 library)
// sub_140dac598: subtracts 0x20 from the pointer it is given and tail-jumps to sub_140dac630 with the same flags.

// Struct_140dac630_p: the object sub_140dac630 destroys, only passed on here; src: SHAPE (opaque placeholder, class not known)
struct Struct_140dac630_p;

extern "C" void* GASBitmapData_delete(Struct_140dac630_p* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);

extern "C" void* sub_140dac598(char* embedded /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASBitmapData_delete((Struct_140dac630_p*)(embedded - 0x20), flags);
}
