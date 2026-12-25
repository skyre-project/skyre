// name: BSNetSomething::ThunkFromBase18  // src: GUESS (confidence: low) (thunk that moves a pointer 0x18 back from a base subobject to the outer object and forwards to sub_1412faae0; class unknown)
// sub_1412fa7b4: adjusts the object pointer by -0x18 and tail-jumps to sub_1412faae0, passing the flags argument through unchanged.

extern "C" void* bnet_AsyncTask_delete_0xE8(void* self, char flags);  // 1412faae0

extern "C" void* sub_1412fa7b4(char* subobject /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_AsyncTask_delete_0xE8(subobject - 0x18, flags);
}
