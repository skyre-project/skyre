// name: [thunk]:GASKeyObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASKeyObject's vtable 141a35618 in the GFx 3.3.94 library)
// sub_140dbef2c: steps the pointer back by 0x20 to get from an embedded sub-object to its owner, then tail-calls sub_140dbf050 with the same second argument.

extern "C" char* GASKeyObject_delete(char* self, char flags);  // 140dbf050

// Passes the second argument through unchanged: retail does not touch dl before the jump, so this function forwards it.
extern "C" char* sub_140dbef2c(char* self /* src: GUESS (high) */, char flags /* src: GUESS (low) (forwarded unchanged in dl to sub_140dbf050) */) {
    return GASKeyObject_delete(self - 0x20, flags);
}
