// name: GVClass_141a2c858::ScalarDeletingDestructorThunk  // src: GUESS (confidence: high) (second-base thunk: subtracts 0x98 from this and tail-jumps to the scalar deleting destructor, so the class name and its base layout come from the packet's callee)
// sub_140d6b208: adjusts the object pointer by -0x98 to reach the start of the full object, then tail-calls the scalar deleting destructor with the same flags.

namespace {
// GVClass_141a2c858: the class whose scalar deleting destructor this thunk forwards to; src: GUESS (confidence: high) (name taken from the packet's callee; no layout used here)
struct GVClass_141a2c858;
}

extern "C" GVClass_141a2c858* GASArrayProto_delete(GVClass_141a2c858* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */);  // 140d6b370

extern "C" GVClass_141a2c858* sub_140d6b208(GVClass_141a2c858* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    // The second base sits 0x98 bytes into the full object; the flags pass through unchanged.
    char* fullObject = (char*)self - 0x98;
    return GASArrayProto_delete((GVClass_141a2c858*)fullObject, flags);
}
