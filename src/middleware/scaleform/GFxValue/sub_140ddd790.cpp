// name: [thunk]:GASBitmapFilterObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASBitmapFilterObject's vtable 141a399f0 in the GFx 3.3.94 library)
// sub_140ddd790: adjusts this by -0x20 to reach the start of the GASBitmapFilterObject and tail-jumps to its scalar deleting destructor, passing the same flags as the caller left them.

// src: SCALEFORM_SDK — declared with the one argument retail passes (rcx); rdx is left as the caller set it.
extern "C" void* GASBitmapFilterObject_delete(void* self /* src: GUESS (high) */);  // 140ddd8c0

extern "C" void* sub_140ddd790(char* self /* src: GUESS (high) */) {
    return GASBitmapFilterObject_delete(self - 0x20);
}
