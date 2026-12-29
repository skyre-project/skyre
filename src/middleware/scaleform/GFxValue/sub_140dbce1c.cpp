// name: [thunk]:GASDateProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASDateProto's vtable 141a35288 in the GFx 3.3.94 library)
// sub_140dbce1c: subtracts 0x20 from the object pointer and tail-calls sub_140dbcf90 with the same second argument.

// GVClass_141a35240: the object the callee works on; the code only passes it on; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a35240;

extern "C" GVClass_141a35240* GASDateProto_delete(GVClass_141a35240* self, char flags);  // 140dbcf90

extern "C" GVClass_141a35240* sub_140dbce1c(GVClass_141a35240* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    // The object sits 0x20 bytes into the one the callee wants; the flag is passed through unchanged.
    return GASDateProto_delete(reinterpret_cast<GVClass_141a35240*>(reinterpret_cast<char*>(self) - 0x20), flag);
}
