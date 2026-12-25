// name: [thunk]:GASUserDefinedFunctionObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASUserDefinedFunctionObject's vtable 141a23640 in the GFx 3.3.94 library)
// sub_140cf345c: adjusts the this pointer from the secondary base subobject at +0x20 to the start of the object, then
// forwards the call, with the flags argument unchanged, to the scalar deleting destructor.

// Opaque_140cf345c_object: an object the code only passes on; src: SHAPE (class not known)
struct UserDefinedFunctionObject;

extern "C" UserDefinedFunctionObject* GASUserDefinedFunctionObject_delete(UserDefinedFunctionObject* self, unsigned flags);  // 140cf35a0

extern "C" UserDefinedFunctionObject* sub_140cf345c(UserDefinedFunctionObject* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    char* object = reinterpret_cast<char*>(self) - 0x20;
    return GASUserDefinedFunctionObject_delete(reinterpret_cast<UserDefinedFunctionObject*>(object), flags);
}
