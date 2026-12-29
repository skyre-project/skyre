// name: [thunk]:GASButtonCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASButtonCtorFunction's vtable 141a39068 in the GFx 3.3.94 library)
// sub_140dd6ab4: subtracts 0x20 from the first argument and forwards the call, with the second argument unchanged, to sub_140dd6ba0. The return value is passed through.

extern "C" char* GASButtonCtorFunction_delete(char* self, char flags);  // 140dd6ba0

extern "C" char* sub_140dd6ab4(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (the dl register, passed through unchanged) */) {
    return GASButtonCtorFunction_delete(self - 0x20, flags);
}
