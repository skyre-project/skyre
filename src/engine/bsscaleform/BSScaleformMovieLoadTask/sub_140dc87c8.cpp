// name: [thunk]:Destruct_140dc8960`adjustor{208}'  // src: GUESS (confidence: high) (adjustor thunk: takes 208 off this and jumps to sub_140dc8960)
// sub_140dc87c8: thunk. Steps the object pointer back by 0xD0 (from a secondary base subobject to the
// full object) and tail-jumps to sub_140dc8960 with the flags argument passed through unchanged.

// sub_140dc8960: the destructor body that this thunk forwards to; src: GUESS (confidence: high) (declared as the callee's prototype in the packet)
extern "C" char* GASTextFormatProto_delete(char* self, char flags);  // 140dc8960

extern "C" char* sub_140dc87c8(char* self /* src: GUESS (high) (this pointer of the secondary base subobject) */,
                               char flags /* src: GUESS (high) (passed through in dl to the callee) */) {
    return GASTextFormatProto_delete(self - 0xD0, flags);
}
