// name: [thunk]:GASColorMatrixFilterCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASColorMatrixFilterCtorFunction's vtable 141a3b268 in the GFx 3.3.94 library)
// sub_140de52a4: steps back 0x20 bytes from the given pointer and forwards the call, with the second argument unchanged, to sub_140de5380.

extern "C" char* GASColorMatrixFilterCtorFunction_delete(char* self, char flags);  // 140de5380

extern "C" char* sub_140de52a4(char* object /* src: GUESS (confidence: low) (the pointer is 0x20 past the start of the record the callee works on) */,
                               char flag /* src: GUESS (confidence: low) (rdx is passed through unchanged) */) {
    return GASColorMatrixFilterCtorFunction_delete(object - 0x20, flag);
}
