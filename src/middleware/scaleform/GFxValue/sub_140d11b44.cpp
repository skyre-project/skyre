// name: GASObject thunk at -0x68  // src: GUESS (confidence: medium) (a thunk: steps back 0x68 bytes from the object it is given, then tail-calls sub_140d11b80 with the same flags argument)
// sub_140d11b44: subtracts 0x68 from the first argument and tail-jumps to sub_140d11b80, passing the flags argument through unchanged.

struct GASObject;

extern "C" GASObject* GASPrototype_GASObject_GASEnvironment_delete(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140d11b80

extern "C" GASObject* sub_140d11b44(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASPrototype_GASObject_GASEnvironment_delete(self - 0x68, flags);
}
