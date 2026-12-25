// name: [thunk]:GASStageObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASStageObject's vtable 141a32ce8 in the GFx 3.3.94 library)
// sub_140db0318: adjusts this by -0x20 to reach the start of the full object and tail-jumps to the scalar deleting destructor.

extern "C" void* GASStageObject_delete(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140db0430

extern "C" void* sub_140db0318(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASStageObject_delete(static_cast<char*>(self) - 0x20, flags);
}
