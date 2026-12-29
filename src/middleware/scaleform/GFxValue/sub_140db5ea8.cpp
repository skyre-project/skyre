// name: [thunk]:GASBooleanCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASBooleanCtorFunction's vtable 141a33fa8 in the GFx 3.3.94 library)
// sub_140db5ea8: thunk that steps the first argument back by 0x20 bytes and passes the call on to sub_140db5f70 with the second argument unchanged.

extern "C" char* GASBooleanCtorFunction_delete(char* self, char flags);  // 140db5f70

extern "C" char* sub_140db5ea8(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASBooleanCtorFunction_delete(self - 0x20, flags);
}
