// name: Thunk_141386b3c  // src: GUESS (confidence: medium) (a secondary-base thunk: it steps this back by 0x18 into the primary object and tail-calls sub_141386d80 with the flags byte unchanged)
// sub_141386b3c: adjusts the object pointer from an interface subobject at +0x18 back to the owning object, then tail-calls sub_141386d80 with the same flags argument.

extern "C" void* bnet_Task_delete_86d80(void* self, char flags);  // 141386d80

extern "C" void* sub_141386b3c(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through in dl, never touched here) */) {
    return bnet_Task_delete_86d80((char*)self - 0x18, flags);
}
