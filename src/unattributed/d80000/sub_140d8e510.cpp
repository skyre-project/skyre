// name: [thunk]:GASTextFieldObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASTextFieldObject's vtable 141a2f778 in the GFx 3.3.94 library)
// sub_140d8e510: thunk that steps back 0x20 bytes from the given subobject to the start of the object and forwards to the scalar deleting destructor, passing the second argument through unchanged.

// GASTextFieldObject: Scaleform text field object; only passed on here, never accessed; src: SCALEFORM_SDK (opaque placeholder, GFx)
struct GASTextFieldObject;

extern "C" GASTextFieldObject* GASTextFieldObject_delete(GASTextFieldObject* self /* src: SCALEFORM_SDK (GFx) */, char a2 /* src: SCALEFORM_SDK (GFx) */);  // 140d8e880

extern "C" GASTextFieldObject* sub_140d8e510(GASTextFieldObject* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) (passed through untouched in dl) */) {
    // The subobject sits 0x20 bytes into the full object.
    GASTextFieldObject* self = (GASTextFieldObject*)((char*)subobject - 0x20);
    return GASTextFieldObject_delete(self, deleteFlags);
}
