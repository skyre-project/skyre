// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_14145fbd0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-construct: a1->{ *a2, ((char*)&sub_14138be50) }, clears *a2, returns a1.
extern "C" void bnet_DeleteObject_8be50();  // a code address (was DAT_14138be50, a zero data stub)

extern "C" void* sub_14145fbd0(void** self, long long* source /* src: GUESS (high) */) {
    try {
        long long v = *source;
        *source = 0;
        *(long long*)self = v;
        self[1] = ((char*)&bnet_DeleteObject_8be50);
        return self;
    } catch (...) {
        throw;
    }
}
