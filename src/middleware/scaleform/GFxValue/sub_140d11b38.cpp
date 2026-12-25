// name: [thunk]:GASPrototype<GASObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: GUESS (confidence: high) (adjustor thunk: takes 32 off this and jumps to sub_140d11b80)
// sub_140d11b38: adjusts the pointer by -0x20 and tail-jumps to sub_140d11b80 with the same second argument.

struct GASObject;

extern "C" GASObject* GASPrototype_GASObject_GASEnvironment_delete(void* self /* src: GUESS (high) (the adjusted pointer, rcx) */,
                                                                   char flags /* src: GUESS (high) (passed on unchanged, dl) */);

extern "C" GASObject* sub_140d11b38(char* self /* src: GUESS (high) (the object; the callee sees it 0x20 bytes lower, rcx) */,
                                    char flags /* src: GUESS (high) (passed through unchanged, rdx) */) {
    return GASPrototype_GASObject_GASEnvironment_delete(self - 0x20, flags);
}
