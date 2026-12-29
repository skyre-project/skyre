// name: [thunk]:GFxMovieDataDef::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GFxMovieDataDef's vtable 141a2de38 in the GFx 3.3.94 library)
// sub_140d7cc20: steps the object pointer back by 0x20 to reach the enclosing object, then tail-calls sub_140d7d130 with the same second argument.

extern "C" void* GFxMovieDataDef_delete(void* p, char flags);  // 140d7d130

extern "C" void* sub_140d7cc20(void* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return GFxMovieDataDef_delete((char*)self - 0x20, deleteFlags);
}
