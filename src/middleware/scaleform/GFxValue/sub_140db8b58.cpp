// name: GVClassSecondaryBaseThunk  // src: GUESS (confidence: low) (a jump thunk that steps back 0x68 bytes from the object to reach the base sub-object at +0x68, then tail-calls the real function)
// sub_140db8b58: adjusts self back by 0x68 to the enclosing object and forwards the call, with the second argument unchanged, to sub_140db8ba0.

struct GVClass_141a347b0;  // src: LE_MAP (type name as used by sub_140db8ba0's declaration; opaque here, only passed by pointer)

extern "C" GVClass_141a347b0* GASPrototype_GASAsBroadcaster_GASEnvironment_delete(GVClass_141a347b0* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140db8ba0

extern "C" GVClass_141a347b0* sub_140db8b58(GVClass_141a347b0* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASPrototype_GASAsBroadcaster_GASEnvironment_delete((GVClass_141a347b0*)((char*)self - 0x68), flags);
}
