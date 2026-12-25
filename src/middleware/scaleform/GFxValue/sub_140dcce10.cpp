// name: [thunk]:GASSharedObjectProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASSharedObjectProto's vtable 141a37998 in the GFx 3.3.94 library)
// sub_140dcce10: adjusts the pointer by -0x20 and tail-jumps to sub_140dcd0d0, passing the flag register through unchanged.

extern "C" void* GASSharedObjectProto_delete(void* self /* src: GUESS (high) */, char flag /* src: GUESS (high) (passed through from rdx) */);  // 140dcd0d0

extern "C" void* sub_140dcce10(char* self /* src: GUESS (high) */, char flag /* src: GUESS (high) (rdx, passed through) */) {
    return GASSharedObjectProto_delete(self - 0x20, flag);
}
