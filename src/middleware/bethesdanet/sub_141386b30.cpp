// name: Thunk_141386b30  // src: GUESS (confidence: low) (a thunk into sub_141386d80 that enters the object at offset 0x178; the name is not from any source)
// sub_141386b30: adjusts the object pointer back by 0x178 and tail-jumps to sub_141386d80, passing the other arguments through unchanged.

extern "C" void* bnet_Task_delete_86d80(void* self, char flags);  // 141386d80

extern "C" void* sub_141386b30(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_Task_delete_86d80(self - 0x178, flags);
}
