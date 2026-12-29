// name: [thunk]:bnet::Task::`scalar deleting destructor'`adjustor{24}'_1413af308  // src: GUESS (confidence: high) (goes 0x18 back to the object and calls sub_1413af380)
// sub_1413af308: steps the pointer back by 0x18 (to the enclosing object of a subobject) and tail-calls sub_1413af380 with the same second argument register.

extern "C" void* bnet_Task_delete_af380(void* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 1413af380

extern "C" void* sub_1413af308(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_Task_delete_af380(self - 0x18, flags);
}
