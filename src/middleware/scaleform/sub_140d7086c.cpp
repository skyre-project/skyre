// name: GDoubleFormatter::<secondary-base thunk>  // src: GUESS (confidence: low) (a 9-byte thunk that subtracts 0x18 from the object pointer and jumps to sub_140d708c0; the name suggests a second base sub-object of GDoubleFormatter)
// sub_140d7086c: adjusts the first argument by -0x18 to get back to the full object, then tail-jumps to sub_140d708c0 with the second argument unchanged.

struct GDoubleFormatter;

extern "C" GDoubleFormatter* GDoubleFormatter_delete(GDoubleFormatter* a1, char a2);  // 140d708c0

extern "C" GDoubleFormatter* sub_140d7086c(char* self /* src: GUESS (medium) (the sub-object pointer, passed in rcx) */,
                                           char a2 /* src: GUESS (medium) (passed through unchanged in dl) */) {
    return GDoubleFormatter_delete((GDoubleFormatter*)(self - 0x18), a2);
}
