// name: GVClass_141a348a8 subobject thunk  // src: GUESS (confidence: high) (a 9-byte thunk that adjusts the pointer by -0x68 and tail-jumps to sub_140db8cf0 with flags unchanged)
// sub_140db8b88: takes a pointer to a subobject at +0x68 of a GVClass_141a348a8 and forwards to sub_140db8cf0 with the object's base pointer; the flags argument passes through untouched.

struct GVClass_141a348a8;

extern "C" GVClass_141a348a8* GASAsBroadcasterProto_delete(GVClass_141a348a8* self, char flags);  // 140db8cf0

extern "C" GVClass_141a348a8* sub_140db8b88(char* subobject /* src: GUESS (high) */, char flags /* src: GUESS (high) (edx, passed through) */) {
    return GASAsBroadcasterProto_delete((GVClass_141a348a8*)(subobject - 0x68), flags);
}
