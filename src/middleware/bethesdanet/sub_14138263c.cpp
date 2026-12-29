// name: [thunk]:bnet::AsyncTask::`scalar deleting destructor'`adjustor{24}'  // src: GUESS (confidence: high) (goes 0x18 back to the object and calls bnet::AsyncTask::`scalar deleting destructor')
// sub_14138263c: subtracts 0x18 from the first argument and tail-jumps to sub_141382650 with the other argument unchanged.

extern "C" void* bnet_TaskList_delete(void* p, unsigned char flags);  // 141382650

extern "C" void* sub_14138263c(char* self /* src: GUESS (high) */, unsigned long long flags /* src: GUESS (high) (passed through in rdx) */) {
    return bnet_TaskList_delete(self - 0x18, flags);
}
