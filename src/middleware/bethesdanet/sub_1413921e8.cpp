// name: BethesdaNet::ThunkSub_141392b80  // src: GUESS (confidence: medium) (thunk: subtracts 0x18 from the first argument and tail-jumps to sub_141392b80; the second argument register passes through unchanged)
// sub_1413921e8: adjusts the object pointer back by 0x18 (to the enclosing object) and forwards the call to sub_141392b80 with the same flags.

// Opaque_1413921e8_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413921e8_self;

extern "C" char* bnet_Task_delete_92b80(Opaque_1413921e8_self* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 141392b80

extern "C" char* sub_1413921e8(char* self /* src: GUESS (high) (this pointer of the subobject at +0x18) */, char flags /* src: GUESS (medium) (second argument, passed through) */) {
    return bnet_Task_delete_92b80((Opaque_1413921e8_self*)(self - 0x18), flags);
}
