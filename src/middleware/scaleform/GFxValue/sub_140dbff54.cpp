// name: [thunk]:GASMouse::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASMouse's vtable 141a35c08 in the GFx 3.3.94 library)
// sub_140dbff54: subtracts 0x20 from the object pointer and tail-jumps to sub_140dc0020, passing the flags byte through.

extern "C" void* GASMouse_delete(char* self, char flags);  // 140dc0020

extern "C" void* sub_140dbff54(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (dl, passed through unchanged) */) {
    return GASMouse_delete(self - 0x20, flags);
}
