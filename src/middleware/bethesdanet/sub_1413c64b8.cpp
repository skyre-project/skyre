// name: [thunk]:bnet::Task::`scalar deleting destructor'`adjustor{24}'_1413c64b8  // src: GUESS (confidence: high) (goes 0x18 back to the object and calls sub_1413c6530)
// sub_1413c64b8: a thunk that steps back 0x18 bytes from the object it receives and forwards the call to sub_1413c6530.

extern "C" void* bnet_Task_delete_c6530(void* a1 /* src: GUESS (medium) (object, rcx after the adjustment) */, char a2 /* src: GUESS (medium) (passed through from rdx) */);  // 1413c6530

extern "C" void* sub_1413c64b8(void* self /* src: GUESS (medium) (sub-object pointer; the owner sits 0x18 bytes before it) */, char flags /* src: GUESS (medium) (forwarded unchanged) */) {
    return bnet_Task_delete_c6530((char*)self - 0x18, flags);
}
