// name: GVClass_141a9ca20::DestructSubobject thunk  // src: GUESS (confidence: medium) (a thunk that adjusts a subobject pointer by -0x10 and jumps to the destructor sub_141180c10)
// sub_141180a10: the entry for the subobject at +0x10 of a GVClass_141a9ca20. It steps back to the full object and tail-calls the destructor with the same flags.

struct GVClass_141a9ca20;

extern "C" void* Destruct_80c10(void* self, char flags /* src: GUESS (medium) */);  // 141180c10

extern "C" GVClass_141a9ca20* sub_141180a10(char* subobject /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through unchanged, as the jump does) */) {
    return (GVClass_141a9ca20*)Destruct_80c10(subobject - 0x10, flags);
}
