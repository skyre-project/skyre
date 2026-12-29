// name: [thunk]:GASAsBroadcaster::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASAsBroadcaster's vtable 141a34708 in the GFx 3.3.94 library)
// sub_140db8b64: an adjustor thunk. It moves the object pointer back by 0x20 to reach the enclosing object, then forwards the call with the second argument unchanged.

extern "C" char* GASAsBroadcaster_delete(char* self, char flags);  // 140db8c30

extern "C" char* sub_140db8b64(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through untouched, in dl) */) {
    return GASAsBroadcaster_delete(self - 0x20, flags);
}
