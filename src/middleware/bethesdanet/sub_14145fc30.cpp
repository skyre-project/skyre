// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_14145fc30  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// sub_14145fc30: move-transfer a pointer from *a2 into a1[0], null *a2, set a1[1] to ((char*)&sub_14138be50), return a1.
extern "C" void bnet_DeleteObject_8be50();  // a code address (was DAT_14138be50, a zero data stub)

extern "C" void** sub_14145fc30(void** self, void** a2) {
    try {
        void* v = *a2;
        *a2 = 0;
        *self = v;
        self[1] = ((char*)&bnet_DeleteObject_8be50);
    } catch (...) {
        throw;
    }
    return self;
}
