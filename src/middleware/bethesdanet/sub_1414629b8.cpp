// name: Operation::ScalarDeletingDestructor_thunk  // src: GUESS (confidence: medium) (adjusts this by -0x18 to reach the primary base of a second-base-class subobject, then tail-jumps to the scalar deleting destructor sub_141463a00)
// sub_1414629b8: thunk entered through a secondary base vtable slot; it moves this back to the start of the full object and forwards the call with the flags unchanged.

// Opaque_1414629b8_operation: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414629b8_operation;

extern "C" Opaque_1414629b8_operation* delete_63a00(Opaque_1414629b8_operation* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */);  // 141463a00

extern "C" Opaque_1414629b8_operation* sub_1414629b8(Opaque_1414629b8_operation* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    // The secondary base subobject sits 0x18 bytes into the full object.
    char* fullObject = reinterpret_cast<char*>(self) - 0x18;
    return delete_63a00(reinterpret_cast<Opaque_1414629b8_operation*>(fullObject), flags);
}
