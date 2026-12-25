// name: SubobjectThunk_141446a40  // src: GUESS (confidence: medium) (a thunk that enters sub_141446a40 at the object that starts 0x18 bytes before this pointer)
// sub_1414469f4: steps the object pointer back by 0x18 and tail-jumps to sub_141446a40 with the flag unchanged.

extern "C" void* bnet_WinHttpFileRequest_delete(void* self, char flag);  // 141446a40

extern "C" void* sub_1414469f4(char* self /* src: GUESS (high) */, char flag /* src: GUESS (medium) (passed through in dl) */) {
    return bnet_WinHttpFileRequest_delete(self - 0x18, flag);
}
