// name: [thunk]:GThread::`scalar deleting destructor'`adjustor{24}'  // src: SCALEFORM_SDK (slot 0 of GThread's vtable 141a3dcb8 in the GFx 3.3.94 library)
// sub_140e13bf8: subtracts 0x18 from the object pointer and tail-jumps to sub_140e13ca0 with the same flags argument.

extern "C" void* GThread_delete(void* self, char flags);  // 140e13ca0

extern "C" void* sub_140e13bf8(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GThread_delete(static_cast<char*>(self) - 0x18, flags);
}
