// name: [thunk]:GASMathCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASMathCtorFunction's vtable 141a34520 in the GFx 3.3.94 library)
// sub_140db7984: adjusts the pointer by -0x20 and tail-calls sub_140db7aa0 with the same second argument.

extern "C" char* GASMathCtorFunction_delete(char* a, char b);  // 140db7aa0

// The second argument is never read here; it is passed through in dl exactly as retail leaves it.
extern "C" char* sub_140db7984(char* a /* src: GUESS (high) */, char b /* src: GUESS (medium) (rdx left untouched by the thunk) */) {
    return GASMathCtorFunction_delete(a - 0x20, b);
}
