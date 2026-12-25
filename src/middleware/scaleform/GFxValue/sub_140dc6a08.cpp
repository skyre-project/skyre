// name: [thunk]:GASAmpMarkerCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASAmpMarkerCtorFunction's vtable 141a370c0 in the GFx 3.3.94 library)
// sub_140dc6a08: adjusts the this-pointer back by 0x20 to the start of the full object and tail-jumps to the scalar deleting destructor.

extern "C" void* GASAmpMarkerCtorFunction_delete(void* self, unsigned flags /* src: GUESS (high) */);  // 140dc6b20

// Forwards the call with the object moved back to the start of the full object; flags pass through unchanged.
extern "C" void* sub_140dc6a08(void* baseSubobject /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASAmpMarkerCtorFunction_delete((char*)baseSubobject - 0x20, flags);
}
