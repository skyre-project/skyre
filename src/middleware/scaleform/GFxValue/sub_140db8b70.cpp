// name: [thunk]:GASAsBroadcasterCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASAsBroadcasterCtorFunction's vtable 141a34a28 in the GFx 3.3.94 library)
// sub_140db8b70: adjusts the object pointer back by 0x20 to reach the enclosing object, then forwards the call with the flags unchanged.

extern "C" void* GASAsBroadcasterCtorFunction_delete(void* self, unsigned flags);  // 140db8c90

extern "C" void* sub_140db8b70(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASAsBroadcasterCtorFunction_delete((char*)self - 0x20, flags);
}
