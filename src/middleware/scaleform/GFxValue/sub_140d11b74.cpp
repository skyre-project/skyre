// name: GFxValue::ThunkFromBase68  // src: GUESS (confidence: medium) (a this-adjusting thunk: it steps back 0x68 bytes from the secondary base and tail-jumps to sub_140d11d70, so it is a base-class thunk of that method)
// sub_140d11b74: takes a pointer to the 0x68-byte subobject and forwards the call to the method on the enclosing object,
// passing the second argument through unchanged, as a tail jump does.

// GVClass_141a28240: the Scaleform GFx value class that sub_140d11d70 is a method of; src: LE_MAP (declared by the callee's signature in our sources)
struct GVClass_141a28240;

extern "C" GVClass_141a28240* GASObjectProto_delete(GVClass_141a28240* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140d11d70

extern "C" GVClass_141a28240* sub_140d11b74(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    // The second argument is forwarded as it was received, since retail's jump leaves it in place.
    return GASObjectProto_delete((GVClass_141a28240*)(self - 0x68), flags);
}
