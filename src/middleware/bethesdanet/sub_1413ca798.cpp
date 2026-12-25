// name: ThunkFor_1413ca890  // src: GUESS (confidence: low) (a secondary-base thunk: adjusts this by -0x18 and tail-jumps to sub_1413ca890)
// sub_1413ca798: adjusts the object pointer back by 0x18 to the enclosing object, then tail-calls sub_1413ca890 with the same flags argument.

extern "C" void* bnet_Task_delete_ca890(void* self, unsigned int flags);  // 1413ca890

extern "C" void* sub_1413ca798(void* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    return bnet_Task_delete_ca890((char*)self - 0x18, flags);
}
