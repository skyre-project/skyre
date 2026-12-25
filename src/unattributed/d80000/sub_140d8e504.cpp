// name: [thunk]:GASTextFieldCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASTextFieldCtorFunction's vtable 141a2fa98 in the GFx 3.3.94 library)
// sub_140d8e504: a secondary-base thunk: it steps the object pointer back by 0x20 to the primary object and tail-calls sub_140d8e820 with the flags unchanged.

// The flags argument is passed through untouched (retail jumps with rdx unchanged), so it is taken at full width.
extern "C" void* GASTextFieldCtorFunction_delete(void* self, unsigned long long flags /* src: GUESS (high) (rdx passed through unchanged) */);  // 140d8e820

extern "C" void* sub_140d8e504(void* self /* src: GUESS (high) */, unsigned long long flags /* src: GUESS (high) (passed through to sub_140d8e820 unchanged) */) {
    return GASTextFieldCtorFunction_delete((char*)self - 0x20, flags);
}
