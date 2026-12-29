// name: [thunk]:GASNumberProto::`scalar deleting destructor'`adjustor{120}'  // src: GUESS (confidence: high) (adjustor thunk: takes 120 off this and jumps to sub_140db4c30)
// sub_140db4ae0: adjusts the pointer to the object by -0x78 (a sub-object to its enclosing object) and tail-jumps to sub_140db4c30 with the same second argument. The return value comes straight from the callee.

extern "C" void* GASNumberProto_delete(void* self, char flags);  // 140db4c30

extern "C" void* sub_140db4ae0(char* self /* src: GUESS (confidence: medium) (object whose base is at -0x78) */, char flag /* src: GUESS (confidence: low) (passed through unchanged in dl) */) {
    return GASNumberProto_delete(self - 0x78, flag);
}
