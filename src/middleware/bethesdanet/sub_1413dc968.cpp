// name: Thunk_1413dc968  // src: GUESS (confidence: low) (a thunk that moves the object pointer back by 0x18 to reach its enclosing object, then tail-jumps into sub_1413dc9b0)
// sub_1413dc968: subtracts 0x18 from the object pointer and passes the call on to sub_1413dc9b0 with the flag unchanged.

extern "C" void* bnet_HttpTransport_delete(void* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 1413dc9b0

extern "C" void* sub_1413dc968(char* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    return bnet_HttpTransport_delete(self - 0x18, flag);
}
