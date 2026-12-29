// name: ThunkSub18_141462994  // src: GUESS (confidence: low) (a this-pointer adjusting thunk that tail-jumps to sub_141463770; the owning class is unknown)
// sub_141462994: subtracts 0x18 from the first argument and tail-jumps to sub_141463770, passing the second argument through unchanged.

extern "C" void* bnet_WebSocketJobFull_delete(void* a1, char flags);  // 141463770

extern "C" void* sub_141462994(char* self /* src: GUESS (high) */, char flag /* src: SHAPE (passed through in dl, never read here) */) {
    return bnet_WebSocketJobFull_delete(self - 0x18, flag);
}
