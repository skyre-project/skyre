// name: [thunk]:GASBitmapFilterCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASBitmapFilterCtorFunction's vtable 141a39d10 in the GFx 3.3.94 library)
// sub_140ddd784: adjusts this by -0x20 to reach the primary object, then passes the call and its flag on to sub_140ddd860.

extern "C" char* GASBitmapFilterCtorFunction_delete(char* self, char flags);  // 140ddd860

extern "C" char* sub_140ddd784(char* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    return GASBitmapFilterCtorFunction_delete(self - 0x20, flag);
}
