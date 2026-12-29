// name: [thunk]:GASAsFunctionObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASAsFunctionObject's vtable 141a28a28 in the GFx 3.3.94 library)
// sub_140d163ec: moves the object pointer back by 0x20 to reach the enclosing GASAsFunctionObject, then tail-jumps to sub_140d16440 with the flag argument unchanged.

struct GASAsFunctionObject;

// Opaque_140d163ec_secondary: the secondary base subobject this thunk is entered with; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d163ec_secondary;

extern "C" GASAsFunctionObject* GASAsFunctionObject_delete(GASAsFunctionObject* self, char flags);  // 140d16440

extern "C" GASAsFunctionObject* sub_140d163ec(Opaque_140d163ec_secondary* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    return GASAsFunctionObject_delete((GASAsFunctionObject*)((char*)self - 0x20), flag);
}
